#include "my_adc.h"

uint32_t dma_adc[30];
float adc_val;

void adc_proc(void)
{
	for(int i = 0; i < 30; i ++)
	{
		adc_val += (float)dma_adc[i];
	}
	
	adc_val = adc_val / 30 * 3.3f / 4096;
		
}


