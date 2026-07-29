/**
  ******************************************************************************
  * @file    stm32f4xx_hal_msp_template.c
  * @author  MCD Application Team
  * @brief   This file contains the HAL System and Peripheral (PPP) MSP initialization
  *          and de-initialization functions.
  *          It should be copied to the application folder and renamed into 'stm32f4xx_hal_msp.c'.           
  ******************************************************************************
  * @attention
  *
  * Copyright (c) 2017 STMicroelectronics.
  * All rights reserved.
  *
  * This software is licensed under terms that can be found in the LICENSE file
  * in the root directory of this software component.
  * If no LICENSE file comes with this software, it is provided AS-IS.
  *
  ******************************************************************************
  */ 

/* Includes ------------------------------------------------------------------*/
#include "stm32f4xx_hal.h"
#include "config.h"
#include "PP_Init.h"

/** @addtogroup STM32F4xx_HAL_Driver
  * @{
  */

/** @defgroup HAL_MSP HAL MSP
  * @brief HAL MSP module.
  * @{
  */

/* Private typedef -----------------------------------------------------------*/
/* Private define ------------------------------------------------------------*/
/* Private macro -------------------------------------------------------------*/
/* Private variables ---------------------------------------------------------*/
/* Private function prototypes -----------------------------------------------*/
/* Private functions ---------------------------------------------------------*/

/** @defgroup HAL_MSP_Private_Functions HAL MSP Private Functions
  * @{
  */

/**
  * @brief  Initializes the Global MSP.
  * @note   This function is called from HAL_Init() function to perform system
  *         level initialization (GPIOs, clock, DMA, interrupt).
  * @retval None
  */
void HAL_MspInit(void)
{

}

/**
  * @brief  DeInitializes the Global MSP.
  * @note   This functiona is called from HAL_DeInit() function to perform system
  *         level de-initialization (GPIOs, clock, DMA, interrupt).
  * @retval None
  */
void HAL_MspDeInit(void)
{

}

/**
  * @brief  Initializes the PPP MSP.
  * @note   This functiona is called from HAL_PPP_Init() function to perform 
  *         peripheral(PPP) system level initialization (GPIOs, clock, DMA, interrupt)
  * @retval None
  */


/**
  * @brief  DeInitializes the PPP MSP.
  * @note   This functiona is called from HAL_PPP_DeInit() function to perform 
  *         peripheral(PPP) system level de-initialization (GPIOs, clock, DMA, interrupt)
  * @retval None
  */
void HAL_SPI_MspDeInit(SPI_HandleTypeDef *hspi)
{

  
}


  /* HDMA structers for peripheral */

  DMA_HandleTypeDef hdma_spi2 = {

  .Instance = DMA1_Stream3,
  .Init.Channel = DMA_CHANNEL_0,
  .Init.Direction = DMA_PERIPH_TO_MEMORY,
  .Init.PeriphInc = DMA_PINC_DISABLE,
  .Init.MemInc = DMA_MINC_ENABLE,
  .Init.Mode = DMA_NORMAL,
  .StreamBaseAddress = DMA1_Stream3_BASE,

  };

  DMA_HandleTypeDef hdma_adc1 = {

    .Instance = DMA2_Stream0,
    .Init.Channel = DMA_CHANNEL_0,
    .Init.Direction = DMA_PERIPH_TO_MEMORY,
    .Init.PeriphInc = DMA_PINC_DISABLE,
    .Init.MemInc = DMA_MINC_ENABLE,
    .Init.Mode = DMA_NORMAL,
    .StreamBaseAddress = DMA2_Stream0_BASE,

  };


void HAL_SPI2_MspInit(SPI_HandleTypeDef *hspi)
{

  /* Initializing SPI2 DMA */

  if(hspi->Instance == SPI2)
  {

    __HAL_RCC_DMA1_CLK_ENABLE();
    __HAL_RCC_SPI2_CLK_ENABLE();

    if(ActualPort(R_Axis_Enc_Pin) == GPIOA)
      __HAL_RCC_GPIOA_CLK_ENABLE();
    else if(ActualPort(R_Axis_Enc_Pin) == GPIOB)
      __HAL_RCC_GPIOB_CLK_ENABLE();
    else if(ActualPort(R_Axis_Enc_Pin) == GPIOC)
      __HAL_RCC_GPIOC_CLK_ENABLE();

    GPIO_InitTypeDef SPI2_MISO_SCK_Pin = {
          .Mode = GPIO_MODE_AF_PP,
          .Speed = GPIO_SPEED_FREQ_HIGH,
          .Pin = (ActualPin(SPI_MISO_Pin) | ActualPin(SPI_SCK_Pin)),
          .Alternate = GPIO_AF5_SPI2

      };

      HAL_GPIO_Init(ActualPort(R_Axis_Enc_Pin), &SPI2_MISO_SCK_Pin);

      __HAL_LINKDMA(hspi, hdmarx, hdma_spi2);
      HAL_DMA_Init(&hdma_spi2);

  }



};


  /* ADC_MspInit Inplementation */


void HAL_ADC_MspInit(ADC_HandleTypeDef *hadc)
{

    __HAL_RCC_DMA2_CLK_ENABLE();
    __HAL_RCC_ADC1_CLK_ENABLE();
    
    if(ActualPort(R_Toes_Tenso_Pin) == GPIOA)
      __HAL_RCC_GPIOA_CLK_ENABLE();
    else if(ActualPort(R_Toes_Tenso_Pin) == GPIOB)
      __HAL_RCC_GPIOB_CLK_ENABLE();
    else if(ActualPort(R_Toes_Tenso_Pin) == GPIOC)
      __HAL_RCC_GPIOC_CLK_ENABLE();


    GPIO_InitTypeDef ADC1_Tenso_Pins = {

        .Mode = GPIO_MODE_ANALOG,
        .Speed = GPIO_SPEED_FREQ_HIGH,
        .Pin = (ActualPin(R_Toes_Tenso_Pin) | ActualPin(R_Heel_Tenso_Pin) | ActualPin(R_F_Shin_Tenso_Pin) | ActualPin(R_B_Shin_Tenso_Pin) |
                ActualPin(L_Toes_Tenso_Pin) | ActualPin(L_Heel_Tenso_Pin) | ActualPin(L_F_Shin_Tenso_Pin) | ActualPin(L_B_Shin_Tenso_Pin))

    };



  HAL_GPIO_Init(ActualPort(R_Toes_Tenso_Pin), &ADC1_Tenso_Pins);

  __HAL_LINKDMA(hadc, DMA_Handle, hdma_adc1);
  HAL_DMA_Init(&hdma_adc1);


};

/**
  * @}
  */

/**
  * @}
  */

/**
  * @}
  */


