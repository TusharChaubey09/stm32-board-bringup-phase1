/*
 * apps_tasks.c
 *
 *  Created on: Dec 23, 2025
 *      Author: Tushar Chaubey
 */
#include "stm32f4xx_hal.h"
#include "apps_tasks.h"
#include "cmsis_os2.h"
#include "gpio_drv.h"
#include "adc_drv.h"
#include "spi_drv.h"
#include "rs485_drv.h"

void Task_GPIO(void *argument)
{
    for (;;)
    {
        // Example test
        GPIO_Toggle(0);
        osDelay(500);
    }
}

void Task_ADC(void *argument)
{
    for (;;)
    {
        uint16_t val = ADC_Read(0);
        (void)val;
        osDelay(1000);
    }
}

void Task_RS485(void *argument)
{
    for (;;)
    {
        // Placeholder
        osDelay(1000);
    }
}

void Task_SPI(void *argument)
{
    for (;;)
    {
        // Placeholder
        osDelay(1000);
    }
}


