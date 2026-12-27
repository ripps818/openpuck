#pragma once

#if defined(OPK_BOARD_MDBT50Q_CX_40)
// The staged updater rewrites an Adafruit-format bootloader settings page.
#define OPK_HAS_ADAFRUIT_DFU 0
#else
#define OPK_HAS_ADAFRUIT_DFU 1
#endif

// Where the bootloader starts the application: right above the SoftDevice it
// ships with. Must match the linker script's FLASH origin.
#if defined(OPK_BOARD_XIAO_NRF52840)
// S140 7.3.0
#define OPK_APP_BASE 0x27000UL
#else
// S140 6.1.1
#define OPK_APP_BASE 0x26000UL
#endif

// Seeed XIAO nRF52840 (Sense included), built with the Feather pin map. The
// defaults for the SuperMini land on the XIAO's flash chip and charger pins.
#if defined(OPK_BOARD_XIAO_NRF52840)
#ifndef WAKE_LED_PIN_A
// blue user LED, P0.06, active-low
#define WAKE_LED_PIN_A 11
#define WAKE_LED_ON LOW
#endif
#ifndef PWR_SWITCH_PIN
// pad D5, P0.05
#define PWR_SWITCH_PIN 15
#endif

// pads D6 (TX, P1.11) and D7 (RX, P1.12)
#define UART_TX_PIN NRF_GPIO_PIN_MAP(1, 11)
#define UART_RX_PIN NRF_GPIO_PIN_MAP(1, 12)
#endif
