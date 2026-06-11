#include <Arduino.h>
// HC-SR04 Sensor connected to an Arduino UNO R4
// Trig on Radar Sensor
#define trig_Pin 13
// Echo on Radar Sensor
#define echo_Pin 12
// Red LED
#define led_red 11
// Green LED
#define led2_green 10

void setup() {
  Serial.begin(9600);
  pinMode(trig_Pin, OUTPUT);
  pinMode(echo_Pin, INPUT);
  pinMode(led_red, OUTPUT);
  pinMode(led2_green, OUTPUT);
}

void loop(){
  long duration, distance;
  digitalWrite(trig_Pin, LOW);
  delayMicroseconds(2);
  digitalWrite(trig_Pin, HIGH);
  delayMicroseconds(10);
  digitalWrite(trig_Pin, LOW);
  duration = pulseIn(echo_Pin, HIGH);
  distance = (duration/2) / 29.1;
// The Red LED will go off when object is less than 10cm infront of the radar
  if(distance < 10){
    digitalWrite(led_red, HIGH);
    digitalWrite(led2_green, LOW);
  }
    else{
      digitalWrite(led_red, LOW);
      digitalWrite(led2_green, HIGH);
    }
    if(distance >= 200 || distance <= 0){
      Serial.println("Out of range");
    }
    else{
      Serial.print(distance);
      Serial.println("cm");
    }
    delay(500);
  }