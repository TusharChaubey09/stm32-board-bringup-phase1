#ifndef APP_TASKS_H
#define APP_TASKS_H

#ifdef __cplusplus
extern "C" {
#endif

void Task_GPIO(void *argument);
void Task_ADC(void *argument);
void Task_RS485(void *argument);
void Task_SPI(void *argument);

#ifdef __cplusplus
}
#endif

#endif /* APP_TASKS_H */
