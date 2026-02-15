################################################################################
# Automatically-generated file. Do not edit!
# Toolchain: GNU Tools for STM32 (11.3.rel1)
################################################################################

# Add inputs and outputs from these tool invocations to the build variables 
C_SRCS += \
../Core/Driver_Custom/adc_drv.c \
../Core/Driver_Custom/apps_tasks.c \
../Core/Driver_Custom/gpio_drv.c \
../Core/Driver_Custom/rs232_drv.c \
../Core/Driver_Custom/rs485_drv.c \
../Core/Driver_Custom/rtc_drv.c \
../Core/Driver_Custom/spi_drv.c \
../Core/Driver_Custom/usb_drv.c 

OBJS += \
./Core/Driver_Custom/adc_drv.o \
./Core/Driver_Custom/apps_tasks.o \
./Core/Driver_Custom/gpio_drv.o \
./Core/Driver_Custom/rs232_drv.o \
./Core/Driver_Custom/rs485_drv.o \
./Core/Driver_Custom/rtc_drv.o \
./Core/Driver_Custom/spi_drv.o \
./Core/Driver_Custom/usb_drv.o 

C_DEPS += \
./Core/Driver_Custom/adc_drv.d \
./Core/Driver_Custom/apps_tasks.d \
./Core/Driver_Custom/gpio_drv.d \
./Core/Driver_Custom/rs232_drv.d \
./Core/Driver_Custom/rs485_drv.d \
./Core/Driver_Custom/rtc_drv.d \
./Core/Driver_Custom/spi_drv.d \
./Core/Driver_Custom/usb_drv.d 


# Each subdirectory must supply rules for building sources it contributes
Core/Driver_Custom/%.o Core/Driver_Custom/%.su Core/Driver_Custom/%.cyclo: ../Core/Driver_Custom/%.c Core/Driver_Custom/subdir.mk
	arm-none-eabi-gcc "$<" -mcpu=cortex-m4 -std=gnu11 -g3 -DDEBUG -DUSE_HAL_DRIVER -DSTM32F429xx -c -I../Core/Inc -I../Drivers/STM32F4xx_HAL_Driver/Inc -I../Drivers/STM32F4xx_HAL_Driver/Inc/Legacy -I../Drivers/CMSIS/Device/ST/STM32F4xx/Include -I../Drivers/CMSIS/Include -I../Middlewares/Third_Party/FreeRTOS/Source/include -I../Middlewares/Third_Party/FreeRTOS/Source/CMSIS_RTOS_V2 -I../Middlewares/Third_Party/FreeRTOS/Source/portable/GCC/ARM_CM4F -O0 -ffunction-sections -fdata-sections -Wall -fstack-usage -fcyclomatic-complexity -MMD -MP -MF"$(@:%.o=%.d)" -MT"$@" --specs=nano.specs -mfpu=fpv4-sp-d16 -mfloat-abi=hard -mthumb -o "$@"

clean: clean-Core-2f-Driver_Custom

clean-Core-2f-Driver_Custom:
	-$(RM) ./Core/Driver_Custom/adc_drv.cyclo ./Core/Driver_Custom/adc_drv.d ./Core/Driver_Custom/adc_drv.o ./Core/Driver_Custom/adc_drv.su ./Core/Driver_Custom/apps_tasks.cyclo ./Core/Driver_Custom/apps_tasks.d ./Core/Driver_Custom/apps_tasks.o ./Core/Driver_Custom/apps_tasks.su ./Core/Driver_Custom/gpio_drv.cyclo ./Core/Driver_Custom/gpio_drv.d ./Core/Driver_Custom/gpio_drv.o ./Core/Driver_Custom/gpio_drv.su ./Core/Driver_Custom/rs232_drv.cyclo ./Core/Driver_Custom/rs232_drv.d ./Core/Driver_Custom/rs232_drv.o ./Core/Driver_Custom/rs232_drv.su ./Core/Driver_Custom/rs485_drv.cyclo ./Core/Driver_Custom/rs485_drv.d ./Core/Driver_Custom/rs485_drv.o ./Core/Driver_Custom/rs485_drv.su ./Core/Driver_Custom/rtc_drv.cyclo ./Core/Driver_Custom/rtc_drv.d ./Core/Driver_Custom/rtc_drv.o ./Core/Driver_Custom/rtc_drv.su ./Core/Driver_Custom/spi_drv.cyclo ./Core/Driver_Custom/spi_drv.d ./Core/Driver_Custom/spi_drv.o ./Core/Driver_Custom/spi_drv.su ./Core/Driver_Custom/usb_drv.cyclo ./Core/Driver_Custom/usb_drv.d ./Core/Driver_Custom/usb_drv.o ./Core/Driver_Custom/usb_drv.su

.PHONY: clean-Core-2f-Driver_Custom

