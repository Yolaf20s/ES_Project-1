#ifndef __NEO_BLINKY__
#define __NEO_BLINKY__
#include <Arduino.h>
#include <Adafruit_NeoPixel.h>
#include <global.h>

#define NEO_PIN GPIO_NUM_45
#define LED_COUNT 1

void blink_neo(void *pvParameters)
{
    Adafruit_NeoPixel strip(LED_COUNT, NEO_PIN, NEO_GRB + NEO_KHZ800);    
    strip.begin();
    strip.show();

    while (1)
    {
        Serial.print("[NeoPixel] Rolling to GREEN\n\r");
        for (int g = 0; g <= 255; g++)
        {
            strip.setPixelColor(0, strip.Color(255 - g, g, 0));
            strip.show();
            vTaskDelay(pdMS_TO_TICKS(3));
        }
        vTaskDelay(pdMS_TO_TICKS(400));

        
        Serial.print("[NeoPixel] Rolling to BLUE\n\r");
        for (int b = 0; b <= 255; b++)
        {
            strip.setPixelColor(0, strip.Color(0, 255 - b, b));
            strip.show();
            vTaskDelay(pdMS_TO_TICKS(3));
        }
        vTaskDelay(pdMS_TO_TICKS(400));

        Serial.print("[NeoPixel] Rolling to RED\n\r");
        for (int r = 0; r <= 255; r++)
        {
            strip.setPixelColor(0, strip.Color(r, 0, 255 - r));
            strip.show();
            vTaskDelay(pdMS_TO_TICKS(3));
        }
        vTaskDelay(pdMS_TO_TICKS(400));
        
    }
}

#endif