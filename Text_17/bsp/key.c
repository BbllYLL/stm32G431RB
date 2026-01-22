#include "key.h"

uint8_t key_val;
uint8_t key_up;
uint8_t key_down;
uint8_t key_old;

uint8_t key_read(void)
{
	uint8_t temp = 0;
	
	if(HAL_GPIO_ReadPin(GPIOB, GPIO_PIN_0) == GPIO_PIN_RESET)
		temp = 1;
	if(HAL_GPIO_ReadPin(GPIOB, GPIO_PIN_1) == GPIO_PIN_RESET)
		temp = 2;
	if(HAL_GPIO_ReadPin(GPIOB, GPIO_PIN_2) == GPIO_PIN_RESET)
		temp = 3;
	if(HAL_GPIO_ReadPin(GPIOA, GPIO_PIN_0) == GPIO_PIN_RESET)
		temp = 4;	
	
	return temp;
}

uint32_t uskey = 0;
uint8_t key_temp = 0;
uint8_t key_flag = 0;

void key_proc(void)
{
	key_val = key_read();
	key_down = key_val & (key_val ^ key_old);
	key_up = ~ key_val & (key_val ^ key_old);
	key_old = key_val;
	
	switch (key_down)
	{
		case 1:
			ucled[1] ^= 1;
		break;
	}
	
	if(key_down == 2)
	{
		uskey = 0;
	}
	if(uskey < 800)
	{
		if(key_up == 2)
		{
			ucled[2] ^= 1;
		}
	}
	else
	{
		if(key_val == 2)
		{
			ucled[3] ^= 1;
		}
	}
	
	
	if(key_up == 3)
	{
		key_temp = key_up;
		if(key_flag == 0)
		{
			uskey = 0;
			key_flag = 1;
		}
		else
		{
			key_flag = 0;
		}
	}
	if(key_flag == 1)
	{
		if(uskey < 300)
		{
			if(key_temp == 3 && key_down == 3)
			{
				ucled[4] ^= 1;
			}
		}
		else
		{
			if(key_temp == 3)
			{
				ucled[5] ^= 1;
			}
			key_flag = 0;
		}
	}
	
}


