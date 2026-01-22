#include "serial.h"

int fputc(int ch, FILE *f)
{
	HAL_UART_Transmit(&huart1, (uint8_t *)&ch, 1, 10);
	
	return ch;
}

uint8_t rx_data[128];
uint16_t rx_data_index;
uint32_t rx_data_tick;

void HAL_UART_RxCpltCallback(UART_HandleTypeDef *huart)
{
	if(huart->Instance == USART1)
	{
		rx_data_tick = uwTick;
		rx_data_index ++;
		HAL_UART_Receive_IT(&huart1, &rx_data[rx_data_index], 1);
	}
}

void serial_proc(void)
{
	if(rx_data_index == 0) return;
	
	if(uwTick - rx_data_tick > 100)
	{
		printf("serial data:%s", rx_data);
		
		
		memset(rx_data, 0, rx_data_index);
		rx_data_index = 0;
		huart1.pRxBuffPtr = rx_data;
	}
	
}

