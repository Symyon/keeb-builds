# Starter keymap (ZMK, wireless Sweep)

The same layout as the [episode 1 QMK starter keymap](../../../keymaps/starter), for ZMK, plus wireless keys.
These two files are the `config/` files of https://github.com/Symyon/zmk-config-ferris-sweep.

- `cradio.keymap`: the keymap. In ZMK the Sweep is called Cradio.
- `cradio.conf`: settings. One line, off by default, raises the Bluetooth power if the right half drops out.

## Layers

- **Base:** QWERTY. Home-row mods: hold A, S, D, F for Shift, Alt, Ctrl, GUI (and J, K, L, ' on the right).
- **Thumbs, left to right:** Tab (hold: symbols), Enter, Space, Backspace (hold: numbers and arrows).
- **Num** (hold Backspace): numbers on the left, arrows and Home/End/Page keys on the right.
- **Sym** (hold Tab): symbols and brackets.
- **Fun** (hold Tab and Backspace together): F1 to F12, media keys, and the wireless keys:
  - Bluetooth device 1, 2, 3, and forget the current device
  - USB / Bluetooth output toggle
  - ZMK Studio unlock
  - Bootloader on the bottom outer corner key of each half (each half restarts on its own)

Edit it in ZMK Studio (https://zmk.studio) with the left half on USB, or edit `cradio.keymap` and let GitHub build it.
