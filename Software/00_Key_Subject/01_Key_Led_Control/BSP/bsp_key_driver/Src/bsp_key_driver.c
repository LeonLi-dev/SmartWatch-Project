/***************************************************************************
 * Copyright (C) 
 *
 * @file bsp_key_driver.c
 * -bsp_key_driver.h
 * @par dependencies
 *
 * @author Li Liao | Industrial Internet College | CQUPT
 *
 * @brief 
 * 
 *
 * @version V1.0 2026-12-24
 *
 * @note 1 tab == 4 spaces!
 *
 **************************************************************************/
//******************************** Includes ******************************//
#include "bsp_key_driver.h"
//******************************** Includes ******************************//
key_state_en Key_Scan(GPIO_TypeDef* GPIOx, uint16_t GPIO_Pin)
{
    if (GPIO_PIN_RESET == HAL_GPIO_ReadPin(GPIOx,GPIO_Pin))
    {
        HAL_Delay(10);
        if (GPIO_PIN_RESET == HAL_GPIO_ReadPin(GPIOx,GPIO_Pin))
        {
            do
            {
                while (GPIO_PIN_RESET == HAL_GPIO_ReadPin(GPIOx, GPIO_Pin))
                {
                }

                HAL_Delay(10);

            } while (GPIO_PIN_RESET == HAL_GPIO_ReadPin(GPIOx, GPIO_Pin));
            return KEY_PRESSED;
        }
         
    }
    
    return KEY_NOTPRESSED;
}
