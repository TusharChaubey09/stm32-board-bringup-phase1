/*
 * pt100_drv.h
 *
 *  Created on: Dec 23, 2025
 *      Author: Tushar Chaubey
 */
#ifndef DRIVER_CUSTOM_PT100_DRV_H_
#define DRIVER_CUSTOM_PT100_DRV_H_

#include "stm32f4xx_hal.h"
#include <stdint.h>

/* MAX31865 Registers (basic) */
#define PT100_REG_CONFIG     0x00
#define PT100_REG_RTD_MSB    0x01
#define PT100_REG_RTD_LSB    0x02

/* ---------- API ---------- */

/**
 * @brief Initialize PT100 sensor (MAX31865)
 */
void PT100_Init(void);

/**
 * @brief Read raw RTD value from PT100
 * @return Raw 15-bit RTD value
 */
uint16_t PT100_ReadRaw(void);

/**
 * @brief Check DRDY pin status
 * @return 1 if data ready, else 0
 */
uint8_t PT100_IsDataReady(void);

#endif /* DRIVER_CUSTOM_PT100_DRV_H_ */
