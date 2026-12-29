# Kyria rev3 starter keymap (QMK, 48 keys + 2 knobs)

For the Kyria rev3, with a knob at the outer end of the thumb row on each half. In QMK this board is `splitkb/kyria/rev3`.

- **Base:** letters where you'd expect them. Left edge: Tab, Escape (hold it for Ctrl), Shift. Right edge: Backspace, ' (quote), Shift.
- **Thumbs:** left, from the outside in: knob, GUI (Cmd/Win), **Lower**, Enter, Alt. Right, from the inside out: Ctrl, Space, **Raise**,
  Menu, knob. The four upper thumb keys, left to right: `[` `-` `=` `]`.
- **Hold Lower:** numbers on the top row, symbols below, Delete at the top right.
- **Hold Raise:** arrows (under I, J, K, L), Home, End, Page Up, Page Down, Insert, Delete, Caps Lock.
- **Hold Lower and Raise together:** F1 to F12, media keys, the lights (on/off, next and previous effect, brighter and dimmer; only does
  something if you fitted the LEDs), and **Boot** (right edge, middle row) to open the bootloader.
- **Knobs:** left turns the volume, press to mute. Right scrolls the page, press to play/pause. Wrong direction? Swap the two keycodes for
  that knob in `encoder_map` in `keymap.c`. A knob in another spot? Its press key is wherever that switch position is in the layout.
- **Screens (128x64):** the half with the USB cable shows the layer and the lock keys, the other one shows the board's name. It works
  without screens too.
- One file works on both halves, and USB can go into either one: the boards tell the firmware which side they are.
- Two quick presses of the reset button open the bootloader on RP2040 boards.
- **Bootloader without the button:** hold the top outer key (Tab on the left half, Backspace on the right) while you plug that half in on its own.

Copy this folder to `keyboards/splitkb/kyria/keymaps/starter` in your QMK folder, then:

- splitkb Liatris: `qmk compile -kb splitkb/kyria/rev3 -km starter -e CONVERT_TO=liatris`
- Adafruit KB2040: `qmk compile -kb splitkb/kyria/rev3 -km starter -e CONVERT_TO=kb2040`
- Unbranded RP2040 Pro Micro clone: `qmk compile -kb splitkb/kyria/rev3 -km starter -e CONVERT_TO=rp2040_ce`
- Classic ATmega32U4 Pro Micro: `qmk compile -kb splitkb/kyria/rev3 -km starter -e BOOTLOADER=caterina`

Licence: GPL-2.0-or-later, like QMK.
