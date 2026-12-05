#include "stm32f10x.h"                  // Device header
#include "Delay.h"
#include "Serial.h"
#include "OLED.h"
#include "LED.h"

uint8_t RxData;

int main(void)
{
	OLED_Init();
	OLED_ShowString(1,1,"RxDate:");
	Serial_Init();
    Serial_SendByte('A');
	
	
	LED_Init();
	
	while (1)
	{		
		if(Serial_GetRxFlag()==1)
		{
			RxData=Serial_GetRxData();
			Serial_SendByte(RxData);
			OLED_ShowHexNum(1,8,RxData,2);
		}
	}	
} 
