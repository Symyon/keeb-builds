# Sofle RGB starter keymap (QMK, 58 keys + 2 knobs)

For the Sofle RGB v2.1. In QMK this board is `sofle/rev1` (the same name covers the Sofle v1, v2 and RGB boards,
but **not** the Keyhive version, which needs its own firmware).

- **Base:** close to a normal keyboard. Number row with Esc on the far left and Backspace on the far right.
  Tab, Ctrl and Shift down the left edge; backslash, ' (quote) and Shift down the right edge.
- **Thumbs:** left, from the outside in: GUI (Cmd/Win), Alt, Ctrl, **Lower**, Enter.
  Right, from the inside out: Space, **Raise**, Ctrl, Alt, GUI. The 1.5u keycaps go on Enter and Space.
- **Hold Lower:** symbols on the letter rows, F1-F12 on the number row.
- **Hold Raise:** arrows (under I, J, K, L), Home, End, Page Up, Page Down, Insert and Delete. Backspace becomes Delete.
- **Hold Lower and Raise together:** media keys (previous, play/pause, next, mute, volume), the lights (on/off,
  next and previous effect, brighter and dimmer; only does something if you fitted the LEDs), and **Boot** (top right
  key) to open the bootloader.
- **Knobs:** left turns the volume, press to mute. Right scrolls the page, press to play/pause. If a knob turns the
  wrong way, swap the two keycodes for that knob in `encoder_map` in `keymap.c`.
- **Screens:** on. The left screen shows the layer and the lock keys (Caps, Num, Scroll); the right one shows the
  board's name. No screens? Use [../starter_noscreen](../starter_noscreen).
- **LEDs:** RGB matrix for all 36 LEDs per half, with the brightness capped for USB power. The small indicator LED
  on each half shows the layer: blue for Lower, green for Raise, red for both; on the base layer it follows the effect.
- `config.h`: the half with the USB cable is the **left** half (`MASTER_LEFT`), so one file works for both controllers.
  Two quick presses of the reset button open the bootloader on RP2040 boards.
- **Bootloader without the button:** hold the top outer key (Esc on the left half, Backspace on the right) while you
  plug that half in on its own.

Copy this folder to `keyboards/sofle/keymaps/starter` in your QMK folder, then:

- Adafruit KB2040: `qmk compile -kb sofle/rev1 -km starter -e CONVERT_TO=kb2040`
- Unbranded RP2040 Pro Micro clone: `qmk compile -kb sofle/rev1 -km starter -e CONVERT_TO=rp2040_ce`
- Classic ATmega32U4 Pro Micro: `qmk compile -kb sofle/rev1 -km starter`

Licence: GPL-2.0-or-later, like QMK.
