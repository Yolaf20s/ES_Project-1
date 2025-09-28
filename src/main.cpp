#include <global.h>
#include <Arduino.h>

#include <led.h>
#include <neo.h>
#include <monitor_button.h>
#include <Adafruit_NeoPixel.h>

TaskHandle_t neoHandle = NULL;

bool boot_button_state;

void setup()
{
  Serial.begin(115200);
  Serial.print("\nHello world!");
  
  xTaskCreate(monitor_button, "Monitor boot button", 2048, NULL, 2, NULL);
  xTaskCreatePinnedToCore(blink_led, "Task blink LED", 2048, NULL, 1, NULL, PRO_CPU_NUM);
  xTaskCreatePinnedToCore(blink_neo, "Task blink NEO", 2048, NULL, 1, &neoHandle, APP_CPU_NUM);
}

void loop(){}