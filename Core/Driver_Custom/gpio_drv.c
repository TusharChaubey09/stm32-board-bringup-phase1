/*
 * gpio_drv.c
 *
 *  Created on: Dec 20, 2025
 *      Author: Tushar Chaubey
 */

#include "stm32f4xx_hal.h"
#include <gpio_drv.h>
#include "cmsis_os2.h"
#include "main.h"

typedef struct {
    GPIO_TypeDef *port;
    uint16_t pin;
} gpio_map_t;

/* Digital Outputs (DOUT_1 … DOUT_8) */
static const gpio_map_t dout_map[] = {
    {DOUT_1_GPIO_Port, DOUT_1_Pin},
    {DOUT_2_GPIO_Port, DOUT_2_Pin},
    {DOUT_3_GPIO_Port, DOUT_3_Pin},
    {DOUT_4_GPIO_Port, DOUT_4_Pin},
    {DOUT_5_GPIO_Port, DOUT_5_Pin},
    {DOUT_6_GPIO_Port, DOUT_6_Pin},
    {DOUT_7_GPIO_Port, DOUT_7_Pin},
    {DOUT_8_GPIO_Port, DOUT_8_Pin},
};

/* Digital Inputs (DIN_1 … DIN_16) */
static const gpio_map_t din_map[] = {
    {DIN_1_GPIO_Port, DIN_1_Pin},
    {DIN_2_GPIO_Port, DIN_2_Pin},
    {DIN_3_GPIO_Port, DIN_3_Pin},
    {DIN_4_GPIO_Port, DIN_4_Pin},
    {DIN_5_GPIO_Port, DIN_5_Pin},
    {DIN_6_GPIO_Port, DIN_6_Pin},
    {DIN_7_GPIO_Port, DIN_7_Pin},
    {DIN_8_GPIO_Port, DIN_8_Pin},
    {DIN_9_GPIO_Port, DIN_9_Pin},
    {DIN_10_GPIO_Port, DIN_10_Pin},
    {DIN_11_GPIO_Port, DIN_11_Pin},
    {DIN_12_GPIO_Port, DIN_12_Pin},
    {DIN_13_GPIO_Port, DIN_13_Pin},
    {DIN_14_GPIO_Port, DIN_14_Pin},
    {DIN_15_GPIO_Port, DIN_15_Pin},
    {DIN_16_GPIO_Port, DIN_16_Pin},
};

void GPIO_Drv_Init(void)
{
    /* GPIO already initialized by MX_GPIO_Init() */
}

void GPIO_Set(uint8_t ch)
{
    if (ch < (sizeof(dout_map) / sizeof(dout_map[0])))
    {
        osMutexAcquire(gpioMutex, osWaitForever);

        HAL_GPIO_WritePin(dout_map[ch].port,
                          dout_map[ch].pin,
                          GPIO_PIN_SET);

        osMutexRelease(gpioMutex);
    }
}

void GPIO_Clear(uint8_t ch)
{
    if (ch < (sizeof(dout_map)/sizeof(dout_map[0])))
    {
       osMutexAcquire(gpioMutex, osWaitForever);

        HAL_GPIO_WritePin(dout_map[ch].port,
        		          dout_map[ch].pin,
				          GPIO_PIN_RESET);
        osMutexRelease(gpioMutex);
    }
}

void GPIO_Toggle(uint8_t ch)
{
    if (ch < (sizeof(dout_map)/sizeof(dout_map[0])))
    {
    	 osMutexAcquire(gpioMutex, osWaitForever);

        HAL_GPIO_TogglePin(dout_map[ch].port,
        		           dout_map[ch].pin);

        osMutexRelease(gpioMutex);
    }
}
uint8_t GPIO_Read(uint8_t ch)
{
    uint8_t val = 0;

    if (ch < (sizeof(din_map) / sizeof(din_map[0])))
    {
        osMutexAcquire(gpioMutex, osWaitForever);

        val = HAL_GPIO_ReadPin(din_map[ch].port,
                               din_map[ch].pin);

        osMutexRelease(gpioMutex);
    }
    return val;
}

