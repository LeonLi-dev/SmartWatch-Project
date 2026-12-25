/***************************************************************************
 * Copyright (C) 
 *
 * @file bsp_led_driver.h
 *
 * @par dependencies
 *
 * @author Li Liao | Industrial Internet College | CQUPT
 *
 * @brief 
 *
 * Processing flow:
 * 
 * call directly.
 *
 * @version V1.0 2026-12-24
 *
 * @note 1 tab == 4 spaces!
 *
 **************************************************************************/
#ifndef __BSP_LDE_DRIVER_H
#define __BSP_LDE_DRIVER_H

//******************************** Includes ******************************//
#include <stdint.h>

#include "main.h"
#include "stm32f4xx_hal_gpio.h"
//******************************** Includes ******************************//

//******************************** Defines *******************************//
typedef enum
{
    LED_OK    = 0,
    LED_ERROR = 1
}led_state_en;
//******************************** Defines *******************************//

//******************************** Declaring *****************************//
led_state_en Led_On(void);

led_state_en Led_Off(void);

led_state_en Led_Toggle(void);
//******************************** Declaring *****************************//
#endif /* END OF __BSP_LED_DRIVER_H */
