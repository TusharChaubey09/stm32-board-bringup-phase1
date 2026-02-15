/*
 * pt100_drv.c
 *
 *  Created on: Dec 23, 2025
 *      Author: Tushar Chaubey
 */
#include "stm32f4xx_hal.h"
#include "pt100_drv.h"
#include "spi_drv.h"
#include "main.h"

/* ---------- PT100 Init ---------- */
void PT100_Init(void)
{
    uint8_t tx[2];
    uint8_t rx[2];

    /* Basic config write (example: bias ON, auto-conversion) */
    tx[0] = (PT100_REG_CONFIG | 0x80);  // Write bit
    tx[1] = 0xC2;                      // Example config

    SPI_SNR_Transfer(tx, rx, 2);
}

/* ---------- Read Raw RTD Value ---------- */
uint16_t PT100_ReadRaw(void)
{
    uint8_t tx[3];
    uint8_t rx[3];
    uint16_t rtd;

    /* Read RTD MSB & LSB */
    tx[0] = PT100_REG_RTD_MSB & 0x7F;   // Read
    tx[1] = 0x00;
    tx[2] = 0x00;

    SPI_SNR_Transfer(tx, rx, 3);

    rtd = ((rx[1] << 8) | rx[2]) >> 1;  // 15-bit value

    return rtd;
}

/* ---------- DRDY Pin Check ---------- */
uint8_t PT100_IsDataReady(void)
{
    return (HAL_GPIO_ReadPin(SNR_DRDY_GPIO_Port,
                             SNR_DRDY_Pin) == GPIO_PIN_RESET);
}



