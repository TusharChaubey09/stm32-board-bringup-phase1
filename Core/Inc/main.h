/* USER CODE BEGIN Header */
/**
  ******************************************************************************
  * @file           : main.h
  * @brief          : Header for main.c file.
  *                   This file contains the common defines of the application.
  ******************************************************************************
  * @attention
  *
  * Copyright (c) 2025 STMicroelectronics.
  * All rights reserved.
  *
  * This software is licensed under terms that can be found in the LICENSE file
  * in the root directory of this software component.
  * If no LICENSE file comes with this software, it is provided AS-IS.
  *
  ******************************************************************************
  */
/* USER CODE END Header */

/* Define to prevent recursive inclusion -------------------------------------*/
#ifndef __MAIN_H
#define __MAIN_H

#ifdef __cplusplus
extern "C" {
#endif

/* Includes ------------------------------------------------------------------*/
#include "stm32f4xx_hal.h"

/* Private includes ----------------------------------------------------------*/
/* USER CODE BEGIN Includes */

/* USER CODE END Includes */

/* Exported types ------------------------------------------------------------*/
/* USER CODE BEGIN ET */

/* USER CODE END ET */

/* Exported constants --------------------------------------------------------*/
/* USER CODE BEGIN EC */

/* USER CODE END EC */

/* Exported macro ------------------------------------------------------------*/
/* USER CODE BEGIN EM */

/* USER CODE END EM */

/* Exported functions prototypes ---------------------------------------------*/
void Error_Handler(void);

/* USER CODE BEGIN EFP */

/* USER CODE END EFP */

/* Private defines -----------------------------------------------------------*/
#define RS486_DE_Pin GPIO_PIN_2
#define RS486_DE_GPIO_Port GPIOE
#define SNR_DRDY_Pin GPIO_PIN_0
#define SNR_DRDY_GPIO_Port GPIOC
#define SPI_MISO_Pin GPIO_PIN_2
#define SPI_MISO_GPIO_Port GPIOC
#define SPI_MOSI_Pin GPIO_PIN_3
#define SPI_MOSI_GPIO_Port GPIOC
#define RS232_TX_Pin GPIO_PIN_0
#define RS232_TX_GPIO_Port GPIOA
#define RS232_RX_Pin GPIO_PIN_1
#define RS232_RX_GPIO_Port GPIOA
#define AIN_1_Pin GPIO_PIN_4
#define AIN_1_GPIO_Port GPIOA
#define AIN_2_Pin GPIO_PIN_5
#define AIN_2_GPIO_Port GPIOA
#define AIN_3_Pin GPIO_PIN_6
#define AIN_3_GPIO_Port GPIOA
#define AIN_4_Pin GPIO_PIN_7
#define AIN_4_GPIO_Port GPIOA
#define DIN_1_Pin GPIO_PIN_4
#define DIN_1_GPIO_Port GPIOC
#define DIN_2_Pin GPIO_PIN_5
#define DIN_2_GPIO_Port GPIOC
#define DIN_3_Pin GPIO_PIN_0
#define DIN_3_GPIO_Port GPIOB
#define DIN_4_Pin GPIO_PIN_1
#define DIN_4_GPIO_Port GPIOB
#define DIN_5_Pin GPIO_PIN_7
#define DIN_5_GPIO_Port GPIOE
#define DIN_6_Pin GPIO_PIN_8
#define DIN_6_GPIO_Port GPIOE
#define DIN_7_Pin GPIO_PIN_9
#define DIN_7_GPIO_Port GPIOE
#define DIN_8_Pin GPIO_PIN_10
#define DIN_8_GPIO_Port GPIOE
#define DIN_9_Pin GPIO_PIN_11
#define DIN_9_GPIO_Port GPIOE
#define DIN_10_Pin GPIO_PIN_12
#define DIN_10_GPIO_Port GPIOE
#define DIN_11_Pin GPIO_PIN_13
#define DIN_11_GPIO_Port GPIOE
#define DIN_12_Pin GPIO_PIN_14
#define DIN_12_GPIO_Port GPIOE
#define DIN_13_Pin GPIO_PIN_15
#define DIN_13_GPIO_Port GPIOE
#define DIN_14_Pin GPIO_PIN_10
#define DIN_14_GPIO_Port GPIOB
#define DIN_15_Pin GPIO_PIN_11
#define DIN_15_GPIO_Port GPIOB
#define DIN_16_Pin GPIO_PIN_12
#define DIN_16_GPIO_Port GPIOB
#define SPI_SCK_Pin GPIO_PIN_13
#define SPI_SCK_GPIO_Port GPIOB
#define SD_SPI_CS_Pin GPIO_PIN_14
#define SD_SPI_CS_GPIO_Port GPIOB
#define SNR_SPI_CS_Pin GPIO_PIN_15
#define SNR_SPI_CS_GPIO_Port GPIOB
#define BT_UART_TX_Pin GPIO_PIN_8
#define BT_UART_TX_GPIO_Port GPIOD
#define BT_UART_RX_Pin GPIO_PIN_9
#define BT_UART_RX_GPIO_Port GPIOD
#define DOUT_6_Pin GPIO_PIN_0
#define DOUT_6_GPIO_Port GPIOD
#define DOUT_7_Pin GPIO_PIN_1
#define DOUT_7_GPIO_Port GPIOD
#define DOUT_8_Pin GPIO_PIN_3
#define DOUT_8_GPIO_Port GPIOD
#define DOUT_1_Pin GPIO_PIN_5
#define DOUT_1_GPIO_Port GPIOB
#define DOUT_2_Pin GPIO_PIN_6
#define DOUT_2_GPIO_Port GPIOB
#define DOUT_3_Pin GPIO_PIN_7
#define DOUT_3_GPIO_Port GPIOB
#define DOUT_4_Pin GPIO_PIN_8
#define DOUT_4_GPIO_Port GPIOB
#define DOUT_5_Pin GPIO_PIN_9
#define DOUT_5_GPIO_Port GPIOB
#define RS485_RX_Pin GPIO_PIN_0
#define RS485_RX_GPIO_Port GPIOE
#define RS485_TX_Pin GPIO_PIN_1
#define RS485_TX_GPIO_Port GPIOE

/* USER CODE BEGIN Private defines */

/* USER CODE END Private defines */

#ifdef __cplusplus
}
#endif

#endif /* __MAIN_H */
