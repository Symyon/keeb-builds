// SPDX-License-Identifier: GPL-2.0-or-later
#pragma once

// One firmware file for both halves: the half with the USB cable is the left half.
#define MASTER_LEFT

// Two quick presses of the reset button open the bootloader (RP2040 boards).
#define RP2040_BOOTLOADER_DOUBLE_TAP_RESET

// Find the USB half by waiting for the computer, because not every RP2040 board senses USB power on a pin.
#ifndef __AVR__
#    define SPLIT_USB_DETECT
#endif

// Optional underglow: a strip of 6 WS2812B LEDs on each half, on the GND / LED / VCC pads.
#define RGBLED_SPLIT { 6, 6 }
#define RGBLIGHT_LIMIT_VAL 120
