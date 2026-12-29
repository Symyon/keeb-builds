// Starter keymap for the Kyria rev3 (QMK splitkb/kyria/rev3), 48 keys + 2 knobs, from episode 7.
// The knobs sit at the outer end of each thumb row.
// Thumbs, left from the outside in: knob (press: mute), GUI, LOWER, Enter, Alt.
// Right from the inside out: Ctrl, Space, RAISE, Menu, knob (press: play/pause).
// Upper thumb keys, left to right: [ - = ]
// Hold Esc: Ctrl. Hold LOWER: numbers and symbols. Hold RAISE: arrows, Home, End, Page Up, Page Down.
// Hold LOWER and RAISE together (ADJUST): F1-F12, media keys, the lights, and QK_BOOT (the bootloader key).
// SPDX-License-Identifier: GPL-2.0-or-later

#include QMK_KEYBOARD_H

enum layers { _BASE, _LOWER, _RAISE, _ADJUST };

#define LOWER MO(_LOWER)
#define RAISE MO(_RAISE)
#define ESC_CTL LCTL_T(KC_ESC)

const uint16_t PROGMEM keymaps[][MATRIX_ROWS][MATRIX_COLS] = {

    [_BASE] = LAYOUT(
        KC_TAB,  KC_Q, KC_W, KC_E, KC_R, KC_T,                                          KC_Y, KC_U, KC_I,    KC_O,   KC_P,    KC_BSPC,
        ESC_CTL, KC_A, KC_S, KC_D, KC_F, KC_G,                                          KC_H, KC_J, KC_K,    KC_L,   KC_SCLN, KC_QUOT,
        KC_LSFT, KC_Z, KC_X, KC_C, KC_V, KC_B, KC_LBRC, KC_MINS,      KC_EQL,  KC_RBRC, KC_N, KC_M, KC_COMM, KC_DOT, KC_SLSH, KC_RSFT,
                 KC_MUTE, KC_LGUI, LOWER, KC_ENT, KC_LALT,            KC_RCTL, KC_SPC,  RAISE, KC_APP, KC_MPLY
    ),

    // Hold LOWER: numbers on the top row, symbols below
    [_LOWER] = LAYOUT(
        KC_GRV,  KC_1,    KC_2,    KC_3,    KC_4,    KC_5,                                         KC_6,    KC_7,    KC_8,    KC_9,    KC_0,    KC_DEL,
        _______, KC_EXLM, KC_AT,   KC_HASH, KC_DLR,  KC_PERC,                                      KC_CIRC, KC_AMPR, KC_ASTR, KC_LPRN, KC_RPRN, KC_PIPE,
        _______, KC_TILD, XXXXXXX, XXXXXXX, KC_UNDS, KC_PLUS, _______, _______,  _______, _______, KC_LCBR, KC_RCBR, KC_LABK, KC_RABK, KC_BSLS, _______,
                                   _______, _______, _______, _______, _______,  _______, _______, _______, _______, _______
    ),

    // Hold RAISE: arrows (inverted T under I J K L), Home, End, Page Up, Page Down
    [_RAISE] = LAYOUT(
        _______, XXXXXXX, XXXXXXX, XXXXXXX, XXXXXXX, XXXXXXX,                                      KC_PGUP, KC_HOME, KC_UP,   KC_END,  KC_INS,  KC_DEL,
        _______, XXXXXXX, XXXXXXX, XXXXXXX, XXXXXXX, XXXXXXX,                                      KC_PGDN, KC_LEFT, KC_DOWN, KC_RGHT, XXXXXXX, KC_CAPS,
        _______, XXXXXXX, XXXXXXX, XXXXXXX, XXXXXXX, XXXXXXX, _______, _______,  _______, _______, XXXXXXX, XXXXXXX, XXXXXXX, XXXXXXX, XXXXXXX, _______,
                                   _______, _______, _______, _______, _______,  _______, _______, _______, _______, _______
    ),

    // Hold LOWER and RAISE: function keys, the lights, media keys, bootloader
    [_ADJUST] = LAYOUT(
        KC_F1,   KC_F2,   KC_F3,   KC_F4,   KC_F5,   KC_F6,                                        KC_F7,   KC_F8,   KC_F9,   KC_F10,  KC_F11,  KC_F12,
        XXXXXXX, RM_TOGG, RM_NEXT, RM_VALU, XXXXXXX, XXXXXXX,                                      XXXXXXX, KC_MPRV, KC_MPLY, KC_MNXT, XXXXXXX, QK_BOOT,
        XXXXXXX, XXXXXXX, RM_PREV, RM_VALD, XXXXXXX, XXXXXXX, XXXXXXX, XXXXXXX,  XXXXXXX, XXXXXXX, XXXXXXX, KC_MUTE, KC_VOLD, KC_VOLU, XXXXXXX, XXXXXXX,
                                   _______, _______, _______, _______, _______,  _______, _______, _______, _______, _______
    ),
};

// LOWER + RAISE held together = ADJUST
layer_state_t layer_state_set_user(layer_state_t state) {
    return update_tri_layer_state(state, _LOWER, _RAISE, _ADJUST);
}

#if defined(ENCODER_MAP_ENABLE)
// Knobs. Each entry is ENCODER_CCW_CW(turn left, turn right). If a knob turns the wrong way, swap its two keycodes.
const uint16_t PROGMEM encoder_map[][NUM_ENCODERS][NUM_DIRECTIONS] = {
    [_BASE]   = { ENCODER_CCW_CW(KC_VOLD, KC_VOLU), ENCODER_CCW_CW(MS_WHLU, MS_WHLD) },
    [_LOWER]  = { ENCODER_CCW_CW(_______, _______), ENCODER_CCW_CW(_______, _______) },
    [_RAISE]  = { ENCODER_CCW_CW(_______, _______), ENCODER_CCW_CW(_______, _______) },
    [_ADJUST] = { ENCODER_CCW_CW(_______, _______), ENCODER_CCW_CW(_______, _______) },
};
#endif

#ifdef OLED_ENABLE
// The half with the USB cable shows the layer and the lock keys, the other half shows the board's name.
bool oled_task_user(void) {
    if (!is_keyboard_master()) {
        oled_write_ln_P(PSTR("Kyria rev3"), false);
        return false;
    }
    oled_write_P(PSTR("Layer: "), false);
    switch (get_highest_layer(layer_state)) {
        case _LOWER:
            oled_write_ln_P(PSTR("Lower"), false);
            break;
        case _RAISE:
            oled_write_ln_P(PSTR("Raise"), false);
            break;
        case _ADJUST:
            oled_write_ln_P(PSTR("Adjust"), false);
            break;
        default:
            oled_write_ln_P(PSTR("Base"), false);
            break;
    }
    oled_write_ln_P(PSTR(""), false);
    led_t leds = host_keyboard_led_state();
    // A lock key that is on shows highlighted.
    oled_write_P(PSTR("CAPS"), leds.caps_lock);
    oled_write_P(PSTR("  "), false);
    oled_write_P(PSTR("NUM"), leds.num_lock);
    oled_write_P(PSTR("  "), false);
    oled_write_P(PSTR("SCRL"), leds.scroll_lock);
    return false;
}
#endif
