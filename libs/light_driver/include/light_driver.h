/*
 * SPDX-FileCopyrightText: 2021-2022 Espressif Systems (Shanghai) CO LTD
 *
 * SPDX-License-Identifier: CC0-1.0
 *
 * Zigbee light driver example
 *
 * This example code is in the Public Domain (or CC0 licensed, at your option.)
 *
 * Unless required by applicable law or agreed to in writing, this
 * software is distributed on an "AS IS" BASIS, WITHOUT WARRANTIES OR
 * CONDITIONS OF ANY KIND, either express or implied.
 */


#pragma once

#include <stdint.h>
#include <stdbool.h>
#include <math.h>

#ifdef __cplusplus
extern "C" {
#endif


typedef enum {
    _LED_DRIVER_OFF_ON_BEGIN_E = 0u,
    LED_DRIVER_OFF_E = _LED_DRIVER_OFF_ON_BEGIN_E,
    LED_DRIVER_ON_E,
    _LED_DRIVER_OFF_ON_END_E,
} led_driver_off_on_e;

/**
* @brief Set light power (on/off).
*
* @param  power  The light power to be set
*/
void light_driver_set_power(led_driver_off_on_e initial_state);

/**
* @brief Set light level
*
* @param  level  The light level to be set
*/
void light_driver_set_level(uint8_t level);

/**
* @brief color light driver init, be invoked where you want to use color light
*
* @param power power on/off
*/
void light_driver_init(led_driver_off_on_e initial_state);



#ifdef __cplusplus
} // extern "C"
#endif
