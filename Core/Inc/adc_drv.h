/*
 * adc_drv.h
 *
 *  Created on: Dec 20, 2025
 *      Author: Tushar Chaubey
 */

#ifndef DRIVER_CUSTOM_ADC_DRV_H_
#define DRIVER_CUSTOM_ADC_DRV_H_

#include "stm32f4xx_hal.h"
#include <stdint.h>
#include "cmsis_os2.h"



/* ---------- ADC Channel Mapping ---------- */
/*
 * AIN_1 → PA4 → ADC1_IN4
 * AIN_2 → PA5 → ADC1_IN5
 * AIN_3 → PA6 → ADC1_IN6
 * AIN_4 → PA7 → ADC1_IN7
 */

/* ADC logical channels */
typedef enum
{
    ADC_CH_AIN1 = 0,
    ADC_CH_AIN2,
    ADC_CH_AIN3,
    ADC_CH_AIN4,
    ADC_CH_MAX
} adc_channel_t;

/* ---------- Public APIs ---------- */

/**
 * @brief Initialize ADC driver
 * @note  ADC hardware is initialized by MX_ADC1_Init()
 */
void ADC_Drv_Init(void);

/**
 * @brief Read ADC value from selected channel
 * @param ch ADC logical channel (ADC_CH_AINx)
 * @return 12-bit ADC conversion result (0–4095)
 */
uint16_t ADC_Read(adc_channel_t ch);

extern osMutexId_t adcMutex;

#endif /* DRIVER_CUSTOM_ADC_DRV_H_ */
