# Ready-made firmware: wireless Totem, starter keymap (ZMK)

For the original TOTEM, version 0.3, with two Seeed XIAO nRF52840 (the Sense version too). Built from https://github.com/Symyon/zmk-config-totem with ZMK v0.3, no errors.
**Not yet tried on a real board.**

| File | For |
|---|---|
| `totem_left.uf2` | the left half, the one your computer connects to. ZMK Studio is turned on. |
| `totem_right.uf2` | the right half. It only talks to the left half. |
| `settings_reset.uf2` | clears the saved pairings on a half. Only needed if something goes wrong. |

These don't work on the wired version with the XIAO RP2040. For that one, use the designer's files:
https://github.com/GEIGEIGEIST/TOTEM/tree/main/firmware/QMK

## Flashing

Flash both controllers **before you solder them** onto the board.

1. Plug one controller into your computer. Press the tiny reset button next to its USB port **twice, quickly**.
2. A drive with **XIAO** in its name appears. Drag the file onto it. The drive disappears and the controller restarts. A warning that the drive was removed is normal.
3. Mark the controller with an L or an R, then do the other one with the other file.
4. The left one now shows up in your Bluetooth settings as **Totem**. The right one doesn't, and that's fine.

**Later, with everything built:** press the reset button on that half twice, quickly. Or hold Tab and Backspace, and press the outer pinky key of the half you want to flash.

## If the halves stop talking to each other

1. Flash `settings_reset.uf2` onto both halves.
2. Flash the normal files again, left on the left half and right on the right half.
3. Switch both halves on. Remove **Totem** from your computer's Bluetooth list and pair it again.

## Changing the keymap

- **ZMK Studio:** plug in the left half and open https://zmk.studio in a Chrome-based browser. Hold Tab and Backspace, and press M to unlock it.
- **Or build your own files:** copy https://github.com/Symyon/zmk-config-totem , edit `config/totem.keymap`, and GitHub builds them for you.

ZMK is MIT licensed. The source for these files is the setup above and ZMK itself.
