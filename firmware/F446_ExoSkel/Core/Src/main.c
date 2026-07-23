#include "main.h"

extern const RCC_OscInitTypeDef RCC_Init;
extern const RCC_ClkInitTypeDef RCC_CLK;

void Error_Handler(void)
{};


int main(void)
{

    /* RCC Initialization */

    if(HAL_RCC_OscConfig(&RCC_Init) != HAL_OK)
    {
        Error_Handler();
    }

    if(HAL_RCC_ClockConfig(&RCC_CLK, FLASH_LATENCY_5) != HAL_OK)
    {
        Error_Handler();
    }
    

    /* GPIO Initialization */

    My_GPIO_Init();

    while(1)
    {
        
    };

    return 0;
}