/***************************************************************************
 * Copyright (C) 
 *
 * @file bsp_key_driver.h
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

#ifndef __BSP_KEY_DRIVER_H
#define __BSP_KEY_DRIVER_H

//******************************** Includes ******************************//
#include <stdint.h>

#include "main.h"
#include "stm32f4xx_hal_gpio.h"
//******************************** Includes ******************************//

//******************************** Defines *******************************//
typedef enum
{
    KEY_PRESSED    = 0,
    KEY_NOTPRESSED = 1
}key_state_en;

//******************************** Defines *******************************//


//******************************** Declaring *****************************//

key_state_en Key_Scan(GPIO_TypeDef* GPIOx, uint16_t GPIO_Pin);


//******************************** Declaring *****************************//
#endif /* END OF __BSP_KEY_DRIVER_H */
