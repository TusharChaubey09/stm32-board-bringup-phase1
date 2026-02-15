/*
 * usb_drv.h
 *
 *  Created on: Dec 29, 2025
 *  Author: Tushar Chaubey
 *
 *  Description:
 *  USB low-level driver abstraction for STM32 board bring-up.
 *  This module provides initialization and basic status APIs
 *  for USB OTG FS peripheral. Application-level USB classes
 *  (CDC, MSC, HID) are intentionally out of scope.
 */

#ifndef INC_USB_DRV_H_
#define INC_USB_DRV_H_

#include "stm32f4xx_hal.h"
#include <stdint.h>

void USB_Drv_Init(void);
uint8_t USB_Is_Initialized(void);
void USB_Error_Handler(void);

#endif /* INC_USB_DRV_H_ */
