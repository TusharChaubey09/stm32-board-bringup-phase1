/*
 * spi_drv.c
 *
 *  Created on: Dec 20, 2025
 *      Author: Tushar Chaubey
 */

#include "stm32f4xx_hal.h"
#include "spi_drv.h"
#include "cmsis_os2.h"
#include "main.h"

extern SPI_HandleTypeDef hspi2;
extern osMutexId_t spiMutex;

static inline void SPI_CS_Low(GPIO_TypeDef *port, uint16_t pin)
{
    HAL_GPIO_WritePin(port, pin, GPIO_PIN_RESET);
}

static inline void SPI_CS_High(GPIO_TypeDef *port, uint16_t pin)
{
    HAL_GPIO_WritePin(port, pin, GPIO_PIN_SET);
}

void SPI_Drv_Init(void)
{
    /* SPI already initialized by MX_SPI2_Init() */
}

HAL_StatusTypeDef SPI_Drv_Transmit(uint8_t *tx, uint16_t len)
{
    return HAL_SPI_Transmit(&hspi2, tx, len, HAL_MAX_DELAY);
}

HAL_StatusTypeDef SPI_Drv_Receive(uint8_t *rx, uint16_t len)
{
    return HAL_SPI_Receive(&hspi2, rx, len, HAL_MAX_DELAY);
}

HAL_StatusTypeDef SPI_Drv_TransmitReceive(uint8_t *tx,
                                          uint8_t *rx,
                                          uint16_t len)
{
    return HAL_SPI_TransmitReceive(&hspi2, tx, rx, len, HAL_MAX_DELAY);
}

/* SD Card SPI */
HAL_StatusTypeDef SPI_SD_Transfer(uint8_t *txBuf,
                                  uint8_t *rxBuf,
                                  uint16_t len)
{
    HAL_StatusTypeDef status;

    osMutexAcquire(spiMutex, osWaitForever);

    SPI_CS_Low(SD_SPI_CS_GPIO_Port, SD_SPI_CS_Pin);

    status = HAL_SPI_TransmitReceive(&hspi2,
                                     txBuf,
                                     rxBuf,
                                     len,
                                     HAL_MAX_DELAY);

    SPI_CS_High(SD_SPI_CS_GPIO_Port, SD_SPI_CS_Pin);

    osMutexRelease(spiMutex);

    return status;
}

/* PT100 / Sensor SPI */
 HAL_StatusTypeDef SPI_SNR_Transfer(uint8_t *txBuf,
                                   uint8_t *rxBuf,
                                   uint16_t len)
{
    HAL_StatusTypeDef status;

    osMutexAcquire(spiMutex, osWaitForever);

    SPI_CS_Low(SNR_SPI_CS_GPIO_Port, SNR_SPI_CS_Pin);

    status = HAL_SPI_TransmitReceive(&hspi2,
                                     txBuf,
                                     rxBuf,
                                     len,
                                     HAL_MAX_DELAY);

    SPI_CS_High(SNR_SPI_CS_GPIO_Port, SNR_SPI_CS_Pin);

    osMutexRelease(spiMutex);

    return status;
}
