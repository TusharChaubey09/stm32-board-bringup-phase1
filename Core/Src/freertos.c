/* USER CODE BEGIN Header */
/**
  ******************************************************************************
  * File Name          : freertos.c
  * Description        : Code for freertos applications
  ******************************************************************************
  */
/* USER CODE END Header */

/* Includes ------------------------------------------------------------------*/
#include "FreeRTOS.h"
#include "task.h"
#include "main.h"

/* Private includes ----------------------------------------------------------*/
/* USER CODE BEGIN Includes */
#include "cmsis_os2.h"
/* USER CODE END Includes */

/* Private typedef -----------------------------------------------------------*/
/* USER CODE BEGIN PTD */
/* USER CODE END PTD */

/* Private define ------------------------------------------------------------*/
/* USER CODE BEGIN PD */
/* USER CODE END PD */

/* Private macro -------------------------------------------------------------*/
/* USER CODE BEGIN PM */
/* USER CODE END PM */

/* Private variables ---------------------------------------------------------*/
/* USER CODE BEGIN Variables */

/* Mutex handles */
osMutexId_t gpioMutex;
osMutexId_t spiMutex;
osMutexId_t uartMutex;
osMutexId_t rs485Mutex;
osMutexId_t adcMutex;

/* USER CODE END Variables */

/* Private function prototypes -----------------------------------------------*/
/* USER CODE BEGIN FunctionPrototypes */
void Task_GPIO(void *argument);
void Task_ADC(void *argument);
void Task_RS485(void *argument);
void Task_SPI(void *argument);

void RTOS_Mutex_Init(void);
/* USER CODE END FunctionPrototypes */

/* Private application code --------------------------------------------------*/
/* USER CODE BEGIN Application */

/* Task attributes */
const osThreadAttr_t gpioTask_attributes = {
    .name = "GPIO_Task",
    .stack_size = 256 * 4,
    .priority = (osPriority_t)osPriorityNormal
};

const osThreadAttr_t adcTask_attributes = {
    .name = "ADC_Task",
    .stack_size = 256 * 4,
    .priority = (osPriority_t)osPriorityNormal
};

const osThreadAttr_t rs485Task_attributes = {
    .name = "RS485_Task",
    .stack_size = 256 * 4,
    .priority = (osPriority_t)osPriorityNormal
};

const osThreadAttr_t spiTask_attributes = {
    .name = "SPI_Task",
    .stack_size = 256 * 4,
    .priority = (osPriority_t)osPriorityNormal
};

/* Mutex initialization */
void RTOS_Mutex_Init(void)
{
    gpioMutex  = osMutexNew(NULL);
    spiMutex   = osMutexNew(NULL);
    uartMutex  = osMutexNew(NULL);
    rs485Mutex = osMutexNew(NULL);
    adcMutex   = osMutexNew(NULL);
}

/* FreeRTOS initialization */
void MX_FREERTOS_Init(void)
{
    /* USER CODE BEGIN Init */
    RTOS_Mutex_Init();
    /* USER CODE END Init */

    osThreadNew(Task_GPIO,  NULL, &gpioTask_attributes);
    osThreadNew(Task_ADC,   NULL, &adcTask_attributes);
    osThreadNew(Task_RS485, NULL, &rs485Task_attributes);
    osThreadNew(Task_SPI,   NULL, &spiTask_attributes);
}

/* USER CODE END Application */
