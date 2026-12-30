// Starter keymap for the Lily58 Pro (QMK lily58/rev1), no-screen version: the same keymap with the screens switched off, from episode 8.
// Base layer: a normal keyboard layout. Number row with Esc on the far left and Backspace on the far right.
// Left edge: Tab, Ctrl, Shift. Right edge: backslash, quote, Shift. Inner keys beside the letters: [ and ].
// Thumbs, left from the outside in: GUI, Alt, LOWER, Enter. Right from the inside out: Space, RAISE, Ctrl, Alt.
// Hold LOWER: symbols on the letter rows, F1-F12 on the number row.
// Hold RAISE: arrows, Home, End, Page Up, Page Down, Insert, Delete.
// Hold LOWER and RAISE together (ADJUST): media keys, the optional underglow strips, and QK_BOOT (the bootloader key).
// SPDX-License-Identifier: GPL-2.0-or-later

#include QMK_KEYBOARD_H

enum layers { _BASE, _LOWER, _RAISE, _ADJUST };

#define LOWER MO(_LOWER)
#define RAISE MO(_RAISE)

// LAYOUT order (keyboards/lily58/rev1/keyboard.json): each row left half then right half.
// Row 4 also holds the two inner keys: the last key of the left half and the first key of the right half.
const uint16_t PROGMEM keymaps[][MATRIX_ROWS][MATRIX_COLS] = {

    [_BASE] = LAYOUT(
        KC_ESC,  KC_1,    KC_2,    KC_3,    KC_4,    KC_5,                       KC_6,    KC_7,    KC_8,    KC_9,    KC_0,    KC_BSPC,
        KC_TAB,  KC_Q,    KC_W,    KC_E,    KC_R,    KC_T,                       KC_Y,    KC_U,    KC_I,    KC_O,    KC_P,    KC_BSLS,
        KC_LCTL, KC_A,    KC_S,    KC_D,    KC_F,    KC_G,                       KC_H,    KC_J,    KC_K,    KC_L,    KC_SCLN, KC_QUOT,
        KC_LSFT, KC_Z,    KC_X,    KC_C,    KC_V,    KC_B,    KC_LBRC,  KC_RBRC, KC_N,    KC_M,    KC_COMM, KC_DOT,  KC_SLSH, KC_RSFT,
                                   KC_LGUI, KC_LALT, LOWER,   KC_ENT,   KC_SPC,  RAISE,   KC_RCTL, KC_RALT
    ),

    // Hold LOWER: F1-F12 on the number row, symbols on the letter rows
    [_LOWER] = LAYOUT(
        KC_F1,   KC_F2,   KC_F3,   KC_F4,   KC_F5,   KC_F6,                      KC_F7,   KC_F8,   KC_F9,   KC_F10,  KC_F11,  KC_F12,
        _______, KC_EXLM, KC_AT,   KC_HASH, KC_DLR,  KC_PERC,                    KC_CIRC, KC_AMPR, KC_ASTR, KC_LPRN, KC_RPRN, KC_PIPE,
        _______, KC_GRV,  KC_TILD, KC_MINS, KC_EQL,  XXXXXXX,                    XXXXXXX, KC_UNDS, KC_PLUS, KC_LCBR, KC_RCBR, KC_DQUO,
        _______, XXXXXXX, XXXXXXX, XXXXXXX, XXXXXXX, XXXXXXX, _______,  _______, XXXXXXX, KC_COLN, KC_LABK, KC_RABK, KC_QUES, _______,
                                   _______, _______, _______, _______,  _______, _______, _______, _______
    ),

    // Hold RAISE: arrows (inverted T under I J K L), Home, End, Page Up, Page Down, Insert, Delete
    [_RAISE] = LAYOUT(
        _______, _______, _______, _______, _______, _______,                    _______, _______, _______, _______, _______, KC_DEL,
        _______, XXXXXXX, XXXXXXX, XXXXXXX, XXXXXXX, XXXXXXX,                    KC_PGUP, KC_HOME, KC_UP,   KC_END,  KC_INS,  XXXXXXX,
        _______, XXXXXXX, XXXXXXX, XXXXXXX, XXXXXXX, XXXXXXX,                    KC_PGDN, KC_LEFT, KC_DOWN, KC_RGHT, KC_DEL,  XXXXXXX,
        _______, XXXXXXX, XXXXXXX, XXXXXXX, XXXXXXX, XXXXXXX, _______,  _______, XXXXXXX, XXXXXXX, XXXXXXX, XXXXXXX, XXXXXXX, _______,
                                   _______, _______, _______, _______,  _______, _______, _______, _______
    ),

    // Hold LOWER and RAISE together: media keys, the underglow strips (on/off, effects, brighter/dimmer, colour), bootloader
    [_ADJUST] = LAYOUT(
        XXXXXXX, XXXXXXX, XXXXXXX, XXXXXXX, XXXXXXX, XXXXXXX,                    XXXXXXX, XXXXXXX, XXXXXXX, XXXXXXX, XXXXXXX, QK_BOOT,
        XXXXXXX, UG_TOGG, UG_NEXT, UG_VALU, UG_HUEU, XXXXXXX,                    XXXXXXX, KC_MPRV, KC_MPLY, KC_MNXT, XXXXXXX, XXXXXXX,
        XXXXXXX, XXXXXXX, UG_PREV, UG_VALD, UG_HUED, XXXXXXX,                    XXXXXXX, KC_MUTE, KC_VOLD, KC_VOLU, XXXXXXX, XXXXXXX,
        XXXXXXX, XXXXXXX, XXXXXXX, XXXXXXX, XXXXXXX, XXXXXXX, XXXXXXX,  XXXXXXX, XXXXXXX, XXXXXXX, XXXXXXX, XXXXXXX, XXXXXXX, XXXXXXX,
                                   _______, _______, _______, _______,  _______, _______, _______, _______
    ),
};

// LOWER + RAISE held together = ADJUST
layer_state_t layer_state_set_user(layer_state_t state) {
    return update_tri_layer_state(state, _LOWER, _RAISE, _ADJUST);
}

#ifdef OLED_ENABLE
// Both screens are turned sideways (tall and narrow, 5 letters per line).
oled_rotation_t oled_init_user(oled_rotation_t rotation) {
    return OLED_ROTATION_270;
}

// Left screen (the USB half): the layer and the lock keys. Each string is exactly 5 characters, one line.
static void render_status(void) {
    oled_write_P(PSTR("Lily "), false);
    oled_write_P(PSTR("58   "), false);
    oled_write_P(PSTR("     "), false);
    oled_write_P(PSTR("LAYER"), false);
    switch (get_highest_layer(layer_state)) {
        case _LOWER:
            oled_write_P(PSTR("Lower"), false);
            break;
        case _RAISE:
            oled_write_P(PSTR("Raise"), false);
            break;
        case _ADJUST:
            oled_write_P(PSTR("Adjst"), false);
            break;
        default:
            oled_write_P(PSTR("Base "), false);
            break;
    }
    oled_write_P(PSTR("     "), false);
    led_t leds = host_keyboard_led_state();
    // A lock key that is on shows highlighted.
    oled_write_P(PSTR("CAPS "), leds.caps_lock);
    oled_write_P(PSTR("NUM  "), leds.num_lock);
    oled_write_P(PSTR("SCRL "), leds.scroll_lock);
}

// Right screen: just the board's name.
static void render_name(void) {
    oled_write_P(PSTR("Lily "), false);
    oled_write_P(PSTR("58   "), false);
    oled_write_P(PSTR("Pro  "), false);
}

// Returning false replaces the keyboard's own screen code with the two screens above.
bool oled_task_user(void) {
    if (is_keyboard_master()) {
        render_status();
    } else {
        render_name();
    }
    return false;
}
#endif
