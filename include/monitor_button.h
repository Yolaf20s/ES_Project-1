#ifndef __BOOT_BUTTON__
#define __BOOT_BUTTON__

#include <Arduino.h>
#include <global.h>

#define BOOT_BUTTON_PIN GPIO_NUM_0

void monitor_button(void *pvParameters)
{
    pinMode(BOOT_BUTTON_PIN, INPUT_PULLUP);
    Adafruit_NeoPixel strip(LED_COUNT, NEO_PIN, NEO_GRB + NEO_KHZ800);
    
    while (1)
    {
        if (gpio_get_level(BOOT_BUTTON_PIN) == 0)
        {
            vTaskDelay(10);
            if (gpio_get_level(BOOT_BUTTON_PIN) == 0 && eTaskGetState(neoHandle) != eSuspended)
            {
                Serial.print("[Boot] Boot button pressed, TURN OFF NEOPIXEL NOW\n\r");
                strip.setPixelColor(0, strip.Color(0, 0, 0));
                strip.show();
                vTaskSuspend(neoHandle);
            }
            while (gpio_get_level(BOOT_BUTTON_PIN) == 0)
            {
                vTaskDelay(pdMS_TO_TICKS(50));
            }
            Serial.print("[Boot] Boot button released\n\r");
            vTaskResume(neoHandle);
        }
        vTaskDelay(pdMS_TO_TICKS(20));
    }
}

#endif