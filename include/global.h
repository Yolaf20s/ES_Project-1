#ifndef __GLOBAL_H__
#define __GLOBAL_H__

#include <Adafruit_NeoPixel.h>
#include "freertos/FreeRTOS.h"
#include "freertos/semphr.h"

extern Adafruit_NeoPixel strip;

// light intensity variable 0-4095
extern int light_intensity;

// state of boot button 0/1
extern bool boot_button_state;


// task handle for neo
extern TaskHandle_t neoHandle;


#endif