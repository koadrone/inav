/*
 * This file is part of INAV.
 *
 * INAV is free software: you can redistribute it and/or modify
 * it under the terms of the GNU General Public License as published by
 * the Free Software Foundation, either version 3 of the License, or
 * (at your option) any later version.
 *
 * INAV is distributed in the hope that it will be useful,
 * but WITHOUT ANY WARRANTY; without even the implied warranty of
 * MERCHANTABILITY or FITNESS FOR A PARTICULAR PURPOSE.  See the
 * GNU General Public License for more details.
 *
 * You should have received a copy of the GNU General Public License
 * along with INAV.  If not, see <http://www.gnu.org/licenses/>.
 */

//	In build/src/main/target/KOAFC folder, change HSE_VALUE from 8000000 to 16000000. Otherwise, firmware does not boot.
//	Replace: HSE_VALUE=8000000
//	With:	 HSE_VALUE=16000000

#pragma once

#define TARGET_BOARD_IDENTIFIER 	"H743"
#define USBD_PRODUCT_STRING     	"KOAFC"

#define USE_TARGET_CONFIG

#define LED0                    	PE3
#define LED1                    	PE4

#define BEEPER                  	PA15
#define BEEPER_INVERTED
#define BEEPER_PWM_FREQUENCY    	2500

// ************** IMU generic **************
#define USE_DUAL_GYRO
#define USE_SPI
#define USE_IMU_BMI088

// ************** SPI1 IMU0 BMI088 **************
#define USE_SPI_DEVICE_1
#define SPI1_SCK_PIN            	PA5
#define SPI1_MISO_PIN           	PA6
#define SPI1_MOSI_PIN           	PA7

#define IMU_BMI088_ALIGN        	CW0_DEG_FLIP
#define BMI088_SPI_BUS          	BUS_SPI1

#define BMI088_GYRO_CS_PIN      	PA3
#define BMI088_GYRO_EXTI_PIN    	PA1
#define BMI088_ACC_CS_PIN       	PA2
#define BMI088_ACC_EXTI_PIN     	PA0

// *********** SPI4 IMU1 BMI088 ***********
#define USE_SPI_DEVICE_4
#define SPI4_SCK_PIN              	PE2
#define SPI4_MISO_PIN             	PE5
#define SPI4_MOSI_PIN             	PE6

// ************ I2C1 Barometer ************
#define USE_I2C
#define USE_I2C_DEVICE_1
#define I2C1_SCL                	PB6
#define I2C1_SDA                	PB7

#define USE_BARO
#define BARO_I2C_BUS            	BUS_I2C1
#define USE_BARO_SPL06

// ********** I2C4 Magnetometer **********
#define USE_I2C_DEVICE_4
#define I2C4_SCL                	PD12
#define I2C4_SDA                	PD13

#define USE_MAG
#define MAG_I2C_BUS             	BUS_I2C4
#define USE_MAG_ALL

// **************** UART ****************
#define USE_VCP

#define USE_UART1
#define UART1_TX_PIN            	PA9
#define UART1_RX_PIN            	PA10

#define USE_UART2
#define UART2_TX_PIN            	PD5
#define UART2_RX_PIN            	PD6

#define USE_UART3
#define UART3_TX_PIN           		PD8
#define UART3_RX_PIN            	PD9

#define USE_UART4
#define UART4_TX_PIN            	PB9
#define UART4_RX_PIN            	PB8

#define USE_UART5
#define UART5_TX_PIN            	PB13
#define UART5_RX_PIN            	PB12

#define USE_UART7
#define UART7_TX_PIN            	PE8
#define UART7_RX_PIN            	PE7

#define USE_UART8
#define UART8_TX_PIN            	PE1
#define UART8_RX_PIN            	PE0

#define SERIAL_PORT_COUNT       	8

#define DEFAULT_RX_TYPE         	RX_TYPE_SERIAL
#define SERIALRX_PROVIDER       	SERIALRX_CRSF
#define SERIALRX_UART           	SERIAL_PORT_USART5

// *************** SDIO SD BLACKBOX ***************
#define USE_SDCARD
#define USE_SDCARD_SDIO
#define SDCARD_SDIO_DEVICE      	SDIODEV_1
#define SDCARD_SDIO_4BIT
#define SDCARD_SDIO_NORMAL_SPEED
//#define SDCARD_SDIO2_CMD_ALT
#define ENABLE_BLACKBOX_LOGGING_ON_SDCARD_BY_DEFAULT

// *************** ADC ***************
#define USE_ADC
#define ADC_INSTANCE                ADC1

#define ADC_CHANNEL_1_PIN           PC4  // ADC123 VBAT1
#define ADC_CHANNEL_2_PIN           PC5  // ADC123 CURR1

#define VBAT_ADC_CHANNEL            ADC_CHN_1
#define CURRENT_METER_ADC_CHANNEL   ADC_CHN_2

// *************** PINIO ***************
#define USE_PINIO
#define USE_PINIOBOX
#define PINIO1_PIN                  PD10  // VTX power switcher
#define PINIO2_PIN                  PD11  // 2xCamera switcher

#define DEFAULT_FEATURES            (FEATURE_OSD | FEATURE_TELEMETRY | FEATURE_CURRENT_METER | FEATURE_VBAT | FEATURE_TX_PROF_SEL | FEATURE_BLACKBOX | FEATURE_GPS)

#define USE_GPS
#define USE_GPS_PROTO_UBLOX
#define GPS_UART					SERIAL_PORT_USART1

#define VBAT_SCALE_DEFAULT          1020 // 10.2
#define CURRENT_METER_SCALE         250

#define USE_SERIAL_4WAY_BLHELI_INTERFACE

#define TARGET_IO_PORTA (0xffff & ~(BIT(14) | BIT(13)))
#define TARGET_IO_PORTB 0xffff
#define TARGET_IO_PORTC 0xffff
#define TARGET_IO_PORTD 0xffff
#define TARGET_IO_PORTE 0xffff

#define MAX_PWM_OUTPUT_PORTS		8
#define USE_DSHOT
#define USE_ESC_SENSOR