# Corne Chocolate starter keymap (QMK, 42 keys)

The same starter keymap as episode 4. In QMK the Corne Chocolate v2.1 is the same keyboard as the Corne v3
(`crkbd/rev1`), so nothing in this keymap changes for the low-profile board. Only the comment at the top of
`keymap.c` differs from episode 4's copy.

- **Base:** QWERTY with home-row mods: Shift, Alt, Ctrl, GUI (Cmd/Win) under A S D F, mirrored under J K L ;.
- **Outer columns:** Tab, Ctrl, Shift on the left; Backspace, ' (quote), Shift on the right.
- **Thumbs, left to right:** Esc, Tab (hold: symbols), Enter | Space, Backspace (hold: numbers and arrows), Delete.
  The 1.5u keycaps go on the inner thumbs (Enter and Space).
- **Hold Tab and Backspace together:** function keys, media keys, and Boot (right bottom row, last key) to open the bootloader.
- **LED keys, same layer, right bottom row:** LEDs on/off, next effect, next color, brighter. Only does something if you soldered the LEDs.
- **Screens:** on. The left screen shows the layer (Default, Lower = numbers, Raise = symbols, Adjust = function) and the last key; the right one shows the Corne logo.
- `config.h`: the half with the USB cable is the **left** half (`MASTER_LEFT`), so one file works for both controllers.
  Two quick presses of the reset button open the bootloader on RP2040 boards. LED brightness is capped for USB power.

Copy this folder to `keyboards/crkbd/keymaps/starter` in your QMK folder, then:

- Adafruit KB2040: `qmk compile -kb crkbd/rev1 -km starter -e CONVERT_TO=kb2040`
- Unbranded RP2040 Pro Micro clone: `qmk compile -kb crkbd/rev1 -km starter -e CONVERT_TO=rp2040_ce`
- Classic ATmega32U4 Pro Micro: `qmk compile -kb crkbd/rev1 -km starter`

If you snapped off the outer columns, use [../starter36](../starter36). For the wireless build (nice!nano), this
keymap doesn't apply: see [../../wireless](../../wireless).

Licence: GPL-2.0-or-later, like QMK.
