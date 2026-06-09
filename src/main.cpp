#include <Arduino.h>
#include <Wire.h> 
#include <LiquidCrystal_I2C.h>
#include "masterLM35.h"

masterLM35 pinAnalog(A0);
LiquidCrystal_I2C lcd(0x27, 16, 2);

void setup() {
  Serial.begin(9600);
  lcd.init();        
  lcd.backlight();   

  lcd.setCursor(0, 0); 
  lcd.print("Sistem Pemantau");
  lcd.setCursor(0, 1); 
  lcd.print("Suhu LM35...");
  delay(2000); 
  lcd.clear(); 
}

void loop() {
  float suhuC = pinAnalog.bacaCelcius();
  float suhuF = pinAnalog.bacaFahrenheit();

  Serial.println("--- PEMBACAAN SENSOR LM35 ---");
  Serial.print("Suhu: ");
  Serial.print(suhuC);
  Serial.print(" °C  |  ");
  Serial.print(suhuF);
  Serial.println(" °F");

  lcd.setCursor(0, 0); 
  lcd.print("Suhu: ");
  lcd.print(suhuC);
  lcd.print((char)223); 
  lcd.print("C  "); 

  lcd.setCursor(0, 1);
  lcd.print("      "); 
  lcd.print(suhuF);
  lcd.print((char)223); 
  lcd.print("F  ");
  
  delay(2000); 
}