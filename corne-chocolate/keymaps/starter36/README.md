# Corne Chocolate 36-key starter keymap (QMK)

For a Corne Chocolate with the outer column snapped off each half (3x5 + 3 thumb keys per half).
The same 36-key keymap as episode 4, with the same layout as the Swoop starter. Only the comment at the top of
`keymap.c` differs from episode 4's copy.

- **Base:** QWERTY with home-row mods: Shift, Alt, Ctrl, GUI (Cmd/Win) under A S D F, mirrored under J K L '.
- **Thumbs, left to right:** Esc, Tab (hold: symbols), Enter | Space, Backspace (hold: numbers and arrows), Delete.
- **Hold Tab and Backspace together:** function keys, media keys, LED keys (right bottom row) and Boot (last key).
- Screens, LEDs, double-tap reset and "USB half = left half" are the same as the 42-key starter.
- LEDs: the outer column's three key LEDs are the last three in each half's chain, so snapping the column off
  doesn't break the chain for the others.

Copy this folder to `keyboards/crkbd/keymaps/starter36` in your QMK folder, then:

- Adafruit KB2040: `qmk compile -kb crkbd/rev1 -km starter36 -e CONVERT_TO=kb2040`
- Unbranded RP2040 Pro Micro clone: `qmk compile -kb crkbd/rev1 -km starter36 -e CONVERT_TO=rp2040_ce`
- Classic ATmega32U4 Pro Micro: `qmk compile -kb crkbd/rev1 -km starter36`

Licence: GPL-2.0-or-later, like QMK.
