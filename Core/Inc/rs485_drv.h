#ifndef DRIVER_CUSTOM_RS485_DRV_H_
#define DRIVER_CUSTOM_RS485_DRV_H_

#include "stm32f4xx_hal.h"
#include <stdint.h>
#include "cmsis_os2.h"


/**
 * @brief Initialize RS485 driver
 *        (UART8 is initialized by CubeMX)
 */
void RS485_Drv_Init(void);

/**
 * @brief Transmit data over RS485
 * @param data Pointer to transmit buffer
 * @param len  Number of bytes
 * @return HAL status
 */
HAL_StatusTypeDef RS485_Send(uint8_t *data, uint16_t len);

/**
 * @brief Receive data over RS485 (blocking)
 * @param data Pointer to receive buffer
 * @param len  Number of bytes
 * @return HAL status
 */
HAL_StatusTypeDef RS485_Receive(uint8_t *data, uint16_t len);


extern osMutexId_t rs485Mutex;

#endif /* DRIVER_CUSTOM_RS485_DRV_H_ */
