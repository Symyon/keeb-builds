// SPDX-License-Identifier: GPL-2.0-or-later
#pragma once

// One firmware file for both halves: the half with the USB cable is the left half.
#define MASTER_LEFT

// Two quick presses of the reset button open the bootloader (RP2040 boards).
#define RP2040_BOOTLOADER_DOUBLE_TAP_RESET

// Send the layer to the right half too, so its indicator LED can show it.
#define SPLIT_LAYER_STATE_ENABLE

// Keep the optional LEDs (72 in all) at a safe brightness on USB power.
#undef RGB_MATRIX_MAXIMUM_BRIGHTNESS
#define RGB_MATRIX_MAXIMUM_BRIGHTNESS 120

// A few light effects for the "next effect" keys (keyboards/sofle/info.json lists none, so only solid colour otherwise).
#define ENABLE_RGB_MATRIX_BREATHING
#define ENABLE_RGB_MATRIX_CYCLE_ALL
#define ENABLE_RGB_MATRIX_CYCLE_LEFT_RIGHT
#define ENABLE_RGB_MATRIX_RAINBOW_MOVING_CHEVRON
