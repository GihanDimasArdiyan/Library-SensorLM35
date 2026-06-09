#include "masterLM35.h"

masterLM35::masterLM35(int pin) {
  _pin = pin;
  _vref = 5.0; 
}

masterLM35::masterLM35(int pin, float vref) {
  _pin = pin;
  _vref = vref;
}

float masterLM35::bacaCelcius() {
  int dataADC = analogRead(_pin);
  float tegangan = (dataADC / 1024.0) * _vref;
  float suhuC = tegangan * 100.0;
  
  return suhuC - 7.0;
}

float masterLM35::bacaFahrenheit() {
  float suhuC = bacaCelcius();
  float suhuF = (suhuC * 9.0 / 5.0) + 32.0;
  
  return suhuF;
}