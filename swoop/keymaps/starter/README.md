# Swoop starter keymap (QMK)

The keymap from episode 3. Same layers as the Ferris Sweep starter, plus the Swoop's third (outer) thumb key on each side.

- **Base:** QWERTY with home-row mods: Shift, Alt, Ctrl, GUI (Cmd/Win) under A S D F, mirrored under J K L '.
- **Thumbs, left to right:** Esc, Tab (hold: symbols), Enter | Space, Backspace (hold: numbers and arrows), Delete.
- **Hold Tab and Backspace together:** function keys, media keys, and Boot (bottom-right key) to open the bootloader.
- **LED keys, same layer, right bottom row:** LEDs on/off, next effect, next color, brighter. Only does something if you soldered the per-key LEDs.
- `config.h`: the half with the USB cable is the **left** half (`MASTER_LEFT`), so one file works for both controllers.
  Two quick presses of the reset button open the bootloader on RP2040 boards.

Copy this folder to `keyboards/bluebell/swoop/keymaps/starter` in your QMK folder, then:

- Adafruit KB2040: `qmk compile -kb bluebell/swoop -km starter -e CONVERT_TO=kb2040`
- Unbranded RP2040 Pro Micro clone: `qmk compile -kb bluebell/swoop -km starter -e CONVERT_TO=rp2040_ce`
- Classic ATmega32U4 Pro Micro: `qmk compile -kb bluebell/swoop -km starter`

Licence: GPL-2.0-or-later, like QMK.
