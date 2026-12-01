#include "stm32f10x.h"                  // Device header
#include "Delay.h"
#include "OLED.h"
#include "AD.h"


int16_t Speed;

int main(void)
{
	OLED_Init();
    AD_Init();

	
	OLED_ShowString(1,1,"AD0:");
	OLED_ShowString(2,1,"AD1:");
	OLED_ShowString(3,1,"AD2:");
	OLED_ShowString(4,1,"AD3:");
		
	while (1)
	{		
		OLED_ShowNum(1,5,AD_GetNum[0],4);
		OLED_ShowNum(2,5,AD_GetNum[1],4);
		OLED_ShowNum(3,5,AD_GetNum[2],4);
		OLED_ShowNum(4,5,AD_GetNum[3],4);
	}	
} 

void TIM2_IRQHandler(void)
{
	
}
