#include "led.h"

void led_init(void)
{
	HAL_GPIO_WritePin(GPIOC, GPIO_PIN_All, GPIO_PIN_SET);
	
	HAL_GPIO_WritePin(GPIOD, GPIO_PIN_2, GPIO_PIN_SET);
	HAL_GPIO_WritePin(GPIOD, GPIO_PIN_2, GPIO_PIN_RESET);
}

void led_disp(uint8_t *ucled)
{
	uint8_t temp = 0x00;
	static uint8_t temp_old = 0xff;
	
	for(int i = 0; i < 8; i ++)
	{
		temp |= (ucled[i] << i);
	}
	
	if(temp_old != temp)
	{
		HAL_GPIO_WritePin(GPIOC, GPIO_PIN_All, GPIO_PIN_SET);
		HAL_GPIO_WritePin(GPIOC, (temp << 8), GPIO_PIN_RESET);
		
		HAL_GPIO_WritePin(GPIOD, GPIO_PIN_2, GPIO_PIN_SET);
		HAL_GPIO_WritePin(GPIOD, GPIO_PIN_2, GPIO_PIN_RESET);	

		temp_old = temp;
	}
}

uint8_t ucled[8] = {1};

void led_proc(void)
{
	led_disp(ucled);
}


