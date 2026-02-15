/*
 * spi_drv.h
 *
 *  Created on: Dec 20, 2025
 *      Author: Tushar Chaubey
 */

#ifndef INC_SPI_DRV_H_
#define INC_SPI_DRV_H_

#include <stdint.h>
#include "stm32f4xx_hal.h"

/* ---------- Public APIs ---------- */

/**
 * @brief Initialize SPI driver
 * @note  SPI hardware is initialized by MX_SPI2_Init()
 */
void SPI_Drv_Init(void);

/**
 * @brief Transmit data over SPI
 * @param tx_buf Pointer to transmit buffer
 * @param len    Number of bytes to transmit
 * @return HAL status
 */
HAL_StatusTypeDef SPI_Drv_Transmit(uint8_t *tx_buf, uint16_t len);

/**
 * @brief Receive data over SPI
 * @param rx_buf Pointer to receive buffer
 * @param len    Number of bytes to receive
 * @return HAL status
 */
HAL_StatusTypeDef SPI_Drv_Receive(uint8_t *rx_buf, uint16_t len);

/**
 * @brief Transmit and receive data over SPI
 * @param tx_buf Pointer to transmit buffer
 * @param rx_buf Pointer to receive buffer
 * @param len    Number of bytes
 * @return HAL status
 */
HAL_StatusTypeDef SPI_Drv_TransmitReceive(uint8_t *tx_buf,
                                          uint8_t *rx_buf,
                                          uint16_t len);

/* ---------- Device-Specific APIs ---------- */

/**
 * @brief SPI transaction for SD card
 * @param tx Pointer to transmit buffer
 * @param rx Pointer to receive buffer
 * @param len Number of bytes
 * @return HAL status
 */
HAL_StatusTypeDef SPI_SD_Transfer(uint8_t *txBuf,
                                  uint8_t *rxBuf,
                                  uint16_t len);

/**
 * @brief SPI transaction for PT100 (MAX31865)
 * @param tx Pointer to transmit buffer
 * @param rx Pointer to receive buffer
 * @param len Number of bytes
 * @return HAL status
 */
HAL_StatusTypeDef SPI_SNR_Transfer(uint8_t *txBuf,
                                     uint8_t *rxBuf,
                                     uint16_t len);

#endif /* INC_SPI_DRV_H_ */
