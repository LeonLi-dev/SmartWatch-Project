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
#include "bsp_led_driver.h"

//******************************** Includes ******************************//
led_state_en Led_On(void)
{
    HAL_GPIO_WritePin(  User_Led_Pin_GPIO_Port, 
                        User_Led_Pin_Pin,
                        GPIO_PIN_RESET);
    return LED_OK;
}

led_state_en Led_Off(void)
{
    HAL_GPIO_WritePin(  User_Led_Pin_GPIO_Port, 
                        User_Led_Pin_Pin,
                        GPIO_PIN_SET);
    return LED_OK;            
}

led_state_en Led_Toggle(void)
{
    HAL_GPIO_TogglePin(  User_Led_Pin_GPIO_Port, 
                         User_Led_Pin_Pin);
    return LED_OK;  
}
