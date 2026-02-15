/*
 * rs232.h
 *
 *  Created on: Dec 21, 2025
 *      Author: Tushar Chaubey
 */

#ifndef DRIVER_CUSTOM_RS232_DRV_H_
#define DRIVER_CUSTOM_RS232_DRV_H_

#include "stm32f4xx_hal.h"
#include <stdint.h>
#include "cmsis_os2.h"



/* ---------- API ---------- */

/**
 * @brief Initialize RS232 driver
 *        (UART4 already initialized by CubeMX)
 */
void RS232_Drv_Init(void);

/**
 * @brief Transmit data over RS232
 * @param data Pointer to buffer
 * @param len  Number of bytes
 * @return HAL status
 */
HAL_StatusTypeDef RS232_Send(uint8_t *data, uint16_t len);

/**
 * @brief Receive data over RS232 (blocking)
 * @param data Pointer to buffer
 * @param len  Number of bytes
 * @return HAL status
 */
HAL_StatusTypeDef RS232_Receive(uint8_t *data, uint16_t len);

extern osMutexId_t uartMutex;

#endif /* DRIVER_CUSTOM_RS232_DRV_H_ */
