# Corne 36-key starter keymap (QMK)

For a Corne v3 built with 36 keys: leave the six outer switches (the outer column on each half) out.
Same layout as the Swoop starter keymap.

- **Base:** QWERTY with home-row mods: Shift, Alt, Ctrl, GUI (Cmd/Win) under A S D F, mirrored under J K L '.
- **Thumbs, left to right:** Esc, Tab (hold: symbols), Enter | Space, Backspace (hold: numbers and arrows), Delete.
- **Hold Tab and Backspace together:** function keys, media keys, LED keys (right bottom row) and Boot (last key).
- Screens, LEDs, double-tap reset and "USB half = left half" are the same as the 42-key starter.

Copy this folder to `keyboards/crkbd/keymaps/starter36` in your QMK folder, then:

- Adafruit KB2040: `qmk compile -kb crkbd/rev1 -km starter36 -e CONVERT_TO=kb2040`
- Unbranded RP2040 Pro Micro clone: `qmk compile -kb crkbd/rev1 -km starter36 -e CONVERT_TO=rp2040_ce`
- Classic ATmega32U4 Pro Micro: `qmk compile -kb crkbd/rev1 -km starter36`

Licence: GPL-2.0-or-later, like QMK.
