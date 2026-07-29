#ifndef PP_INIT_H
#define PP_INIT_H

#include "stm32f4xx_hal.h"
#include "stm32f4xx_hal_rcc.h"
#include "stm32f4xx_hal_rcc_ex.h"
#include "stm32f4xx_hal_gpio.h"

#include "config.h"

void My_GPIO_Init();

GPIO_TypeDef* ActualPort(Pin_Name Pin);
uint16_t ActualPin(Pin_Name Pin);

#endif