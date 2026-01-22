#include "scheduler.h"

typedef struct {
	void(*func)(void);
	uint32_t task_ms;
	uint32_t last_run;
}task_t;


static task_t scheduler_t[] ={
	{led_proc, 1, 0},
	{key_proc, 10, 0},
	{lcd_proc, 100, 0},
	{serial_proc, 20, 0},
	{adc_proc, 30, 0},
	{ic_proc, 50, 0}
	
};

uint8_t task_num;

void scheduler_init(void)
{
	task_num = sizeof(scheduler_t) / sizeof(task_t);
}

void scheduler_run(void)
{
	for(int i = 0; i < task_num; i ++)
	{
		uint32_t now = uwTick;
		if(now >= scheduler_t[i].last_run + scheduler_t[i].task_ms)
		{
			scheduler_t[i].func();
			scheduler_t[i].last_run = now;
		}
	}
}


