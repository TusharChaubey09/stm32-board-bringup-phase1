/*
 * rtc_drv.c
 *
 *  Created on: Dec 29, 2025
 *      Author: lenovo
 */

#include "rtc_drv.h"
#include "main.h"   // contains hrtc

extern RTC_HandleTypeDef hrtc;

void RTC_Drv_Init(void)
{
    /* RTC already initialized by MX_RTC_Init() */
}

uint8_t RTC_Is_Running(void)
{
    return (hrtc.Instance != NULL);
}

