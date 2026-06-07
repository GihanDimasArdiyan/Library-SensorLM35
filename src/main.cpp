#include <Arduino.h>
#include "masterLM35.h"

masterLM35 pinAnalog(A0);

void setup() {
  Serial.begin(9600);
}

void loop() {

  float suhuRuangC = pinAnalog.bacaCelcius();
  float suhuRuangF = pinAnalog.bacaFahrenheit();

  Serial.println("--- [ Sensor 1 (Pin A0) ] ---");
  Serial.print("Suhu: ");
  Serial.print(suhuRuangC);
  Serial.print(" °C  |  ");
  Serial.print(suhuRuangF);
  Serial.println(" °F");

  delay(2000); 
}