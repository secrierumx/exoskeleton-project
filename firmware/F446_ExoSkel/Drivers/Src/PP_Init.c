#include "PP_Init.h"


    /* RCC configuration */

const RCC_OscInitTypeDef RCC_Init = {
    
    .OscillatorType = RCC_OSCILLATORTYPE_HSE,
    .HSEState = RCC_HSE_ON,
    .LSEState = RCC_LSE_OFF,

    .PLL.PLLState = RCC_PLL_ON,
    .PLL.PLLSource = RCC_PLLCFGR_PLLSRC_HSE,
    .PLL.PLLM = 25,
    .PLL.PLLN = 192,
    .PLL.PLLP = 4,
    .PLL.PLLQ = 4

};

    /* CLK Configuration */

const RCC_ClkInitTypeDef RCC_CLK = {

    .SYSCLKSource = RCC_SYSCLKSOURCE_PLLCLK,
    .ClockType = RCC_CLOCKTYPE_HCLK | RCC_CLOCKTYPE_SYSCLK |
                       RCC_CLOCKTYPE_PCLK1 | RCC_CLOCKTYPE_PCLK2,
    .AHBCLKDivider = RCC_SYSCLK_DIV1,
    .APB1CLKDivider = RCC_HCLK_DIV1,
    .APB2CLKDivider = RCC_HCLK_DIV1

};


    /* GPIO Port revealing function */

GPIO_TypeDef* ActualPort(Pin_Name Pin)
{
    GPIO_TypeDef* Port;

    if(Pin >= A0 && Pin <= A15)
        Port=GPIOA;

    else if(Pin >= B0 && Pin <= B15)
        Port=GPIOB;

    else if(Pin >= C0 && Pin <= C15)
        Port=GPIOC;

    else return NULL;

    return Port;
};

    /* HAL Pin revealing function */

uint16_t ActualPin(Pin_Name Pin)
{

    if(Pin % 16 == 0)
       return GPIO_PIN_0;
    else if(Pin % 16 == 1)
        return GPIO_PIN_1;
    else if(Pin % 16 == 2)
        return GPIO_PIN_2;
    else if(Pin % 16 == 3)
        return GPIO_PIN_3;
    else if(Pin % 16 == 4)
        return GPIO_PIN_4;
    else if(Pin % 16 == 5)
        return GPIO_PIN_5;
    else if(Pin % 16 == 6)
        return GPIO_PIN_6;
    else if(Pin % 16 == 7)
        return GPIO_PIN_7;
    else if(Pin % 16 == 8)
        return GPIO_PIN_8;
    else if(Pin % 16 == 9)
        return GPIO_PIN_9;
    else if(Pin % 16 == 10)
        return GPIO_PIN_10;
    else if(Pin % 16 == 11)
        return GPIO_PIN_11;
    else if(Pin % 16 == 12)
        return GPIO_PIN_12;
    else if(Pin % 16 == 13)
        return GPIO_PIN_13;
    else if(Pin % 16 == 14)
        return GPIO_PIN_14;
    else if(Pin % 16 == 15)
        return GPIO_PIN_15;
}

    /* GPIO configuration */

const GPIO_InitTypeDef GPIO_Encoders_Conf = {

    .Pin = ((R_Axis_Enc_Pin % 16) | (R_Joint_Enc_Pin % 16) | (L_Axis_Enc_Pin % 16) | (L_Joint_Enc_Pin % 16)),
    .Mode = GPIO_MODE_OUTPUT_OD,
    .Pull = GPIO_NOPULL,
    .Speed = GPIO_SPEED_FREQ_HIGH

};


const GPIO_InitTypeDef GPIO_Tenso_Conf = {

    .Pin = ((R_Toes_Tenso_Pin % 16) | (R_Heel_Tenso_Pin % 16) | (R_F_Shin_Tenso_Pin % 16) | (R_B_Shin_Tenso_Pin % 16) | 
            (L_Toes_Tenso_Pin % 16) | (L_Heel_Tenso_Pin % 16) | (L_F_Shin_Tenso_Pin % 16) | (L_B_Shin_Tenso_Pin % 16)),

    .Mode = GPIO_MODE_INPUT,
    .Pull = GPIO_NOPULL,
    .Speed = GPIO_SPEED_FREQ_HIGH
    
};



void My_GPIO_Init()
{
    // Encoders initialization 
    GPIO_TypeDef* Port = ActualPort(R_Axis_Enc_Pin);

    if(Port == GPIOA)
        __HAL_RCC_GPIOA_CLK_ENABLE();

    else if(Port == GPIOB)
        __HAL_RCC_GPIOB_CLK_ENABLE();
    
    else if(Port == GPIOC)
        __HAL_RCC_GPIOC_CLK_ENABLE();

    HAL_GPIO_Init(Port, &GPIO_Encoders_Conf);


    // Tenso initialization
    Port = ActualPort(R_Toes_Tenso_Pin);

    if(Port == GPIOA)
        __HAL_RCC_GPIOA_CLK_ENABLE();

    else if(Port == GPIOB)
        __HAL_RCC_GPIOB_CLK_ENABLE();
    
    else if(Port == GPIOC)
        __HAL_RCC_GPIOC_CLK_ENABLE();

    HAL_GPIO_Init(Port, &GPIO_Tenso_Conf);

}