/*
 * usb_drv.c
 *
 *  Created on: Dec 29, 2025
 *      Author: Tushar Chaubey
 */


#include "usb_drv.h"
#include "stm32f4xx_hal.h"


extern PCD_HandleTypeDef hpcd_USB_OTG_FS;

void USB_Drv_Init(void)
{
    /* USB OTG FS initialized by MX_USB_OTG_FS_PCD_Init() */
}

uint8_t USB_Is_Initialized(void)
{
    return (hpcd_USB_OTG_FS.Instance != NULL);
}

void USB_Error_Handler(void)
{
    /* Placeholder for future USB error handling */
}
