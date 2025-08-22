#include <Arduino.h>
#include <Adafruit_NeoPixel.h>

#define LED_PIN 48

Adafruit_NeoPixel led = Adafruit_NeoPixel(1, LED_PIN, NEO_GRB + NEO_KHZ800);

uint8_t r = 255;
uint8_t g = 0;
uint8_t b = 0;

void setup()
{	
	led.begin();
	led.clear();
}

void loop()
{
	led.setPixelColor(0, led.Color(r, g, b)); 
	led.show();
	delay(1000);
}
