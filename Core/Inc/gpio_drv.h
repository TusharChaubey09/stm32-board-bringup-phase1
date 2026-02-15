/*
 * gpio_drv.h
 *
 *  Created on: Dec 20, 2025
 *      Author: Tushar Chaubey
 */

#ifndef INC_GPIO_DRV_H_
#define INC_GPIO_DRV_H_

#include "stm32f4xx_hal.h"
#include <stdint.h>
#include "cmsis_os2.h"

/* ---------- Public APIs ---------- */

/**
 * @brief Initialize GPIO driver
 * @note GPIO hardware is initialized by MX_GPIO_Init()
 */
void GPIO_Drv_Init(void);

/**
 * @brief Set a digital output HIGH
 * @param ch Output channel index (0 = DOUT_1, 1 = DOUT_2, ...)
 */
void GPIO_Set(uint8_t ch);

/**
 * @brief Set a digital output LOW
 * @param ch Output channel index (0 = DOUT_1, 1 = DOUT_2, ...)
 */
void GPIO_Clear(uint8_t ch);

/**
 * @brief Toggle a digital output
 * @param ch Output channel index (0 = DOUT_1, 1 = DOUT_2, ...)
 */
void GPIO_Toggle(uint8_t ch);

/**
 * @brief Read a digital input
 * @param ch Input channel index (0 = DIN_1, 1 = DIN_2, ...)
 * @return 0 = LOW, 1 = HIGH
 */
uint8_t GPIO_Read(uint8_t ch);

extern osMutexId_t gpioMutex;


#endif /* INC_GPIO_DRV_H_ */
