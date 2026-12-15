/*
 * Copyright (c) Infineon Technologies AG
 *
 * SPDX-License-Identifier: Apache-2.0
 *
 * Board-specific test pin definitions for tests/arduino_core_tests.
 *
 * Each board adds its own #if defined(ARDUINO_<BOARD>) block below (see
 * tests/README.md). This file intentionally has no board blocks of its own:
 * board-specific content belongs to the branch that owns that board.
 */
#ifndef TEST_CONFIG_H
#define TEST_CONFIG_H

#if defined(ARDUINO_KIT_PSE84_AI)
/*
 * SPI two-board test. Master uses SPI (SCB10, P16), slave uses SPI1 (SCB1, P9):
 *   master D3 (P16_0, SCK)  ->  slave D16 (P9_3, SCK)
 *   master D2 (P16_1, MOSI) ->  slave D17 (P9_2, MOSI)
 *   master D5 (P16_2, MISO) <-  slave D18 (P9_1, MISO)
 *   master D4 (P16_3, CS)   ->  slave D19 (P9_0, SS)
 *   master D6 (SYNC)        ->  slave D6 (SYNC)
 *   GND <-> GND
 */
#define TEST_PIN_SPI_SSEL 4
#define TEST_PIN_SYNC_SPI 6
/* Give the SPI peripheral time to re-arm between frames */
#define SPI_TRANSFER_DELAY_US 5000

#if defined(TEST_SPI_CONNECTED2_SLAVEPINGPONG)
#include <Arduino.h>
#include <SPI.h>

/* SPI1 (SCB1) used as SPI peripheral (slave) for the ping-pong test. */
class ZephyrSPISlave : public arduino::ZephyrSPI {
public:
	ZephyrSPISlave() : ZephyrSPI(DEVICE_DT_GET(DT_NODELABEL(spi_slave))) {
	}

	void begin() override {
		ZephyrSPI::begin();
		/* 4 MHz: the master's default SPISettings() rate; sets the slave's SCB clock */
		beginTransaction(SPISettings(4000000, MSBFIRST, SPI_MODE0, arduino::SPI_PERIPHERAL));
		/* Zero-length transfer: configures the SCB now, so it is already a
		 * slave when the master asserts CS for its first frame.
		 */
		uint8_t dummy;
		ZephyrSPI::transfer(&dummy, 0);
	}

	/* Two 8-bit frames (MSB first), avoiding a reconfiguration to 16-bit frames. */
	uint16_t transfer16(uint16_t data) override {
		uint8_t buf[2] = {(uint8_t)(data >> 8), (uint8_t)data};

		ZephyrSPI::transfer(buf, sizeof(buf));
		return (uint16_t)((buf[0] << 8) | buf[1]);
	}
};

static ZephyrSPISlave SPI1_slave;
#define SPI1 SPI1_slave
#endif
#endif

#endif // TEST_CONFIG_H
