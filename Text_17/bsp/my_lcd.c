#include "my_lcd.h"

void lcdSprintf(uint8_t line, char *formet, ...)
{
	char string[21];
	
	va_list arg;
	va_start(arg, formet);
	vsprintf(string, formet, arg);
	va_end(arg);
	
	LCD_DisplayStringLine(line, (u8 *)string);
}

void lcd_proc(void)
{
	lcdSprintf(Line0, "data");
	lcdSprintf(Line1, "%.2f", adc_val);
	lcdSprintf(Line2, "%d     ", ic_val);
}
 

