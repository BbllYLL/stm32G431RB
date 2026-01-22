#include "ic.h"

uint32_t dma_ic_data[64];
uint32_t ic_data_temp;
uint32_t ic_val;

void ic_proc(void)
{
	for(int i = 0; i < 64; i ++)
	{
		ic_data_temp = ic_data_temp + dma_ic_data[i] + 1;
	}
	ic_data_temp /= 64;
	
	ic_val = (int)((float)(1000.0f * 1000.0f ) / (float)(ic_data_temp));
}
