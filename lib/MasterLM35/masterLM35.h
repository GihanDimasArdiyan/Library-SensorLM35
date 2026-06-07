#ifndef masterLM35_h
#define masterLM35_h

#include <Arduino.h>

class masterLM35 {
  public:
    masterLM35(int pin);
    masterLM35(int pin, float vref);

    float bacaCelcius();
    float bacaFahrenheit();

  private:
    int _pin;
    float _vref;
};

#endif