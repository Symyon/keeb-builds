// Starter keymap for the Corne (QMK crkbd/rev1: Corne v3 and Corne Chocolate v2.1), 42 keys, from episodes 4 and 5.
// Base layer: QWERTY with home-row mods (Shift, Alt, Ctrl, GUI under the home row, mirrored on the right).
// Outer columns: Tab, Ctrl, Shift on the left; Backspace, quote, Shift on the right.
// Thumbs, left to right: Esc, Tab (hold: symbols), Enter | Space, Backspace (hold: numbers and arrows), Delete.
// Hold both layer thumbs at once: function keys, media keys, lighting keys and QK_BOOT (the bootloader key).
// Same layers as the Swoop starter, plus the Corne's outer columns.
// Layer order matches the Corne's built-in screen names: Default, Lower (numbers), Raise (symbols), Adjust (function).
// SPDX-License-Identifier: GPL-2.0-or-later

#include QMK_KEYBOARD_H

enum layers { _BASE, _NUM, _SYM, _FUN };

// Home-row mods
#define HM_A LSFT_T(KC_A)
#define HM_S LALT_T(KC_S)
#define HM_D LCTL_T(KC_D)
#define HM_F LGUI_T(KC_F)
#define HM_J RGUI_T(KC_J)
#define HM_K RCTL_T(KC_K)
#define HM_L LALT_T(KC_L)
#define HM_SCLN RSFT_T(KC_SCLN)

// Layer thumbs
#define SYM_TAB LT(_SYM, KC_TAB)
#define NUM_BSP LT(_NUM, KC_BSPC)

const uint16_t PROGMEM keymaps[][MATRIX_ROWS][MATRIX_COLS] = {

    [_BASE] = LAYOUT_split_3x6_3(
        KC_TAB,  KC_Q,    KC_W,    KC_E,    KC_R,    KC_T,         KC_Y,    KC_U,    KC_I,    KC_O,    KC_P,    KC_BSPC,
        KC_LCTL, HM_A,    HM_S,    HM_D,    HM_F,    KC_G,         KC_H,    HM_J,    HM_K,    HM_L,    HM_SCLN, KC_QUOT,
        KC_LSFT, KC_Z,    KC_X,    KC_C,    KC_V,    KC_B,         KC_N,    KC_M,    KC_COMM, KC_DOT,  KC_SLSH, KC_RSFT,
                                   KC_ESC,  SYM_TAB, KC_ENT,       KC_SPC,  NUM_BSP, KC_DEL
    ),

    // Hold Backspace: numbers on the left, arrows and navigation on the right
    [_NUM] = LAYOUT_split_3x6_3(
        _______, KC_1,    KC_2,    KC_3,    KC_4,    KC_5,         KC_HOME, KC_PGDN, KC_PGUP, KC_END,  XXXXXXX, _______,
        _______, KC_6,    KC_7,    KC_8,    KC_9,    KC_0,         KC_LEFT, KC_DOWN, KC_UP,   KC_RGHT, XXXXXXX, _______,
        _______, XXXXXXX, XXXXXXX, XXXXXXX, XXXXXXX, XXXXXXX,      XXXXXXX, XXXXXXX, XXXXXXX, XXXXXXX, XXXXXXX, _______,
                                   _______, _______, _______,      _______, _______, _______
    ),

    // Hold Tab: symbols
    [_SYM] = LAYOUT_split_3x6_3(
        _______, KC_EXLM, KC_AT,   KC_HASH, KC_DLR,  KC_PERC,      KC_MINS, KC_EQL,  KC_LBRC, KC_RBRC, KC_BSLS, _______,
        _______, KC_CIRC, KC_AMPR, KC_ASTR, KC_LPRN, KC_RPRN,      KC_UNDS, KC_PLUS, KC_LCBR, KC_RCBR, KC_PIPE, _______,
        _______, XXXXXXX, XXXXXXX, XXXXXXX, XXXXXXX, XXXXXXX,      KC_SCLN, KC_COLN, KC_GRV,  KC_TILD, XXXXXXX, _______,
                                   _______, _______, _______,      _______, _______, _______
    ),

    // Hold Tab and Backspace together: function keys, media, lighting, bootloader
    [_FUN] = LAYOUT_split_3x6_3(
        _______, KC_F1,   KC_F2,   KC_F3,   KC_F4,   KC_F5,        KC_MUTE, KC_VOLD, KC_VOLU, KC_MPRV, KC_MNXT, _______,
        _______, KC_F6,   KC_F7,   KC_F8,   KC_F9,   KC_F10,       KC_MPLY, XXXXXXX, XXXXXXX, XXXXXXX, XXXXXXX, _______,
        _______, KC_F11,  KC_F12,  XXXXXXX, XXXXXXX, XXXXXXX,      RM_TOGG, RM_NEXT, RM_HUEU, RM_VALU, QK_BOOT, _______,
                                   _______, _______, _______,      _______, _______, _______
    ),
};

// Symbols + numbers held together = function layer
layer_state_t layer_state_set_user(layer_state_t state) {
    return update_tri_layer_state(state, _SYM, _NUM, _FUN);
}
