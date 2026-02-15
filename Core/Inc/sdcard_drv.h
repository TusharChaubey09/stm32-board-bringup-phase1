	/*
 * sdcard_drv.h
 *
 *  Created on: Dec 23, 2025
 *      Author: Tushar Chaubey
 */

#ifndef DRIVER_CUSTOM_SDCARD_DRV_H_
#define DRIVER_CUSTOM_SDCARD_DRV_H_

#include "stm32f4xx_hal.h"
#include <stdint.h>

/* SD Card Status */
typedef enum
{
    SD_OK = 0,
    SD_ERROR,
    SD_TIMEOUT
} SD_Status_t;

/* ---------- API ---------- */

/**
 * @brief Initialize SD card (SPI mode)
 */
SD_Status_t SD_Init(void);

/**
 * @brief Read a block from SD card
 * @param blockAddr Logical block address
 * @param data Buffer to store data
 */
SD_Status_t SD_ReadBlock(uint32_t blockAddr, uint8_t *data);

/**
 * @brief Write a block to SD card
 * @param blockAddr Logical block address
 * @param data Data buffer
 */
SD_Status_t SD_WriteBlock(uint32_t blockAddr, const uint8_t *data);

#endif /* DRIVER_CUSTOM_SDCARD_DRV_H_ */
