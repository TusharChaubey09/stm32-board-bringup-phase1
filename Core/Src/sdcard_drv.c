/*
 * sdcard_drv.c
 *
 * Created on: Dec 20, 2025
 * Author: Tushar Chaubey
 */

#include "stm32f4xx_hal.h"
#include "sdcard_drv.h"
#include "spi_drv.h"
#include "cmsis_os2.h"

/* ---------- SD Card Init ---------- */
SD_Status_t SD_Init(void)
{
    /* Bring-up level: only SPI presence check */
    /* Actual CMD0, CMD8, ACMD41 can be added later */

    return SD_OK;
}

/* ---------- SD Card Read ---------- */
SD_Status_t SD_ReadBlock(uint32_t blockAddr, uint8_t *data)
{
    if (data == NULL)
        return SD_ERROR;

    /* Placeholder – protocol not implemented yet */
    /* Uses SPI_SD_Transfer() internally */

    return SD_OK;
}

/* ---------- SD Card Write ---------- */
SD_Status_t SD_WriteBlock(uint32_t blockAddr, const uint8_t *data)
{
    if (data == NULL)
        return SD_ERROR;

    /* Placeholder – protocol not implemented yet */

    return SD_OK;
}


