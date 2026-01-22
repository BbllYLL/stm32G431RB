#ifndef BSP_SYSTEM_H
#define BSP_SYSTEM_H

#include "stdio.h"
#include "stdarg.h"
#include "string.h"

#include "main.h"
#include "adc.h"
#include "dma.h"
#include "tim.h"
#include "usart.h"
#include "gpio.h"

#include "scheduler.h"
#include "led.h"
#include "key.h"
#include "my_lcd.h"
#include "lcd.h"
#include "serial.h"
#include "my_adc.h"
#include "ic.h"



extern uint8_t ucled[8];

extern uint32_t uskey;



extern uint8_t rx_data[128];
extern uint16_t rx_data_index;
extern uint32_t rx_data_tick;

extern uint32_t dma_adc[30];
extern float adc_val;

extern uint32_t dma_ic_data[64];
extern uint32_t ic_data_temp;
extern uint32_t ic_val;


#endif

