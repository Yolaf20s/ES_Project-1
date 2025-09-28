#ifndef __LED_BLINKY__
#define __LED_BLINKY__
#include <Arduino.h>

#define LED_GPIO GPIO_NUM_48
void blink_led(void *pvParameters)
{
    pinMode(LED_GPIO, OUTPUT);

    while(1)
    {
        Serial.print("[LED] Turning ON LED for 1000ms\n\r");
        gpio_set_level(LED_GPIO, HIGH);
        vTaskDelay(pdMS_TO_TICKS(1000));
        Serial.print("[LED] Turning OFF LED for 1000ms\n\r");
        gpio_set_level(LED_GPIO, LOW);
        vTaskDelay(pdMS_TO_TICKS(1000));    
    }
}

#endif