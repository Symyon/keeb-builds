// SPDX-License-Identifier: GPL-2.0-or-later
#pragma once

// Two quick presses of the reset button open the bootloader (RP2040 boards).
#define RP2040_BOOTLOADER_DOUBLE_TAP_RESET

// Find the USB half by waiting for the computer, because not every RP2040 board senses USB power on a pin.
#ifndef __AVR__
#    define SPLIT_USB_DETECT
#endif

// A few light effects for the "next effect" key.
#define ENABLE_RGB_MATRIX_BREATHING
#define ENABLE_RGB_MATRIX_CYCLE_LEFT_RIGHT
