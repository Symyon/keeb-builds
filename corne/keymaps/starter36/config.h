// SPDX-License-Identifier: GPL-2.0-or-later
#pragma once

// One firmware file for both halves: the half with the USB cable is the left half.
#define MASTER_LEFT

// Two quick presses of the reset button open the bootloader (RP2040 boards).
#define RP2040_BOOTLOADER_DOUBLE_TAP_RESET

// Keep the optional LEDs at a safe brightness on USB power.
#define RGB_MATRIX_MAXIMUM_BRIGHTNESS 120
