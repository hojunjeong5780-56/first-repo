/*
 * serialPC.c
 *
 *  Created on: Aug 20, 2025
 *      Author: Jeong
 */

////////////////////////////////////////////////////////////////////////////////

#include	"main.h"
#include	"my_variables.h"

////////////////////////////////////////////////////////////////////////////////

void HAL_UART_RxCpltCallback(UART_HandleTypeDef *huart)
{
    if (huart->Instance == USART1)   // An interrupt occurred on UART1
    {
        // A 1-byte data has been received in rx1Data here.
        // Here, rx1Data is immediately transmitted through USART2.
        HAL_UART_Transmit(&huart2, &rx1Data, 1, 10);

        // Re-enable the interrupt to continue receiving the next byte.
        HAL_UART_Receive_IT(&huart1, &rx1Data, 1);
    }

    if (huart->Instance == USART2)   // An interrupt occurred on UART2
    {
        // A 1-byte data has been received in rx2Data here.
        // Here, rx2Data is immediately transmitted through USART1.
        HAL_UART_Transmit(&huart1, &rx2Data, 1, 10);

        // Re-enable the interrupt to continue receiving the next byte.
        HAL_UART_Receive_IT(&huart2, &rx2Data, 1);
    }
}



////////////////////////////////////////////////////////////////////////////////
