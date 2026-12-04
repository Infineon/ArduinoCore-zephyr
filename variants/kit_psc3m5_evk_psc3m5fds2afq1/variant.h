/*
 * Copyright (c) Arduino s.r.l. and/or its affiliated companies
 *
 * SPDX-License-Identifier: Apache-2.0
 * 
 *
 * 
 *
 * Arduino header pin map for the Infineon KIT_PSC3M5_EVK.
 *
 * The board overlay maps an additional UART to D0/D1, I2C to SDA/SCL, and SPI to
 * the documented header signals on P7.0-P7.3.
 *
 * Hardware PWM is available on D3 and D9 at 500 Hz. D5 and D6 share those
 * timers and are not exposed as PWM outputs. No DAC outputs are configured.
 
 * The core provides D0-D21 as Arduino pin names, in the same order as 
 * digital-pin-gpios in the board overlay. GPIO port/pin mappings:
 *
 * D0 = P3.2,
 * D1 = P3.3,
 * D2 = P6.1,
 * D3 = P4.0,
 * D4 = P6.0,
 * D5 = P4.1,
 * D6 = P4.2,
 * D7 = P3.0,
 * D8 = P7.6,
 * D9 = P4.3,
 * D10 = P7.3,
 * D11 = P7.1,
 * D12 = P7.2,
 * D13 = P7.0,
 * D14 = P9.2,
 * D15 = P9.0,
 * D16 = P8.5 (LED_0),
 * D17 = P8.4 (LED_1),
 * D18 = P5.0 (SW_1),
 * D19 = P2.0 (SW_2),
 * D20 = P6.2,
 * D21 = P6.3.
 *
 * The core also provides A0-A5 when ADC support is enabled. These are
 * dedicated ADC0 channels 0-5, not GPIO pins, so they have no GPIO mapping.
 */

#pragma once

#define PIN_LED             (16u)
#define LED_BUILTIN         (PIN_LED)
#define LED_BUILTIN_1       (17u)
#define BUTTON_1            (18u)
#define BUTTON_2            (19u)

#define PIN_SPI_SS          (10u)
#define PIN_SPI_SCK         (13u)
#define PIN_SPI_MOSI        (11u)
#define PIN_SPI_MISO        (12u)

#define SS                  (PIN_SPI_SS)
#define SCK                 (PIN_SPI_SCK)
#define MOSI                (PIN_SPI_MOSI)
#define MISO                (PIN_SPI_MISO)

#define SPI_HOWMANY         (1u)

#define PIN_SERIAL_RX       (0u)
#define PIN_SERIAL_TX       (1u)

#define SERIAL_HOWMANY      (2u)
#define SERIAL1_TX          (PIN_SERIAL_TX)
#define SERIAL1_RX          (PIN_SERIAL_RX)

#define SERIAL_PORT_HARDWARE Serial1
#define SERIAL_PORT_MONITOR Serial

#define WIRE_HOWMANY        (1u)
