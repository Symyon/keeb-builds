# Sofle RGB starter keymap, no screens (QMK)

The same keymap as [../starter](../starter), with the screens switched off (`OLED_ENABLE = no` in `rules.mk`).
Use it when you leave **both** screens off. The Sofle guide warns that firmware looking for screens that aren't
there can make typing lag. Fit both screens or neither: with a screen on only one half, typing can lag too.

Everything else is the same: the layers, the knobs, the LEDs, `MASTER_LEFT` (always plug the USB cable into the
left half) and double-tap reset.

Copy this folder to `keyboards/sofle/keymaps/starter_noscreen` in your QMK folder, then:

- Adafruit KB2040: `qmk compile -kb sofle/rev1 -km starter_noscreen -e CONVERT_TO=kb2040`
- Unbranded RP2040 Pro Micro clone: `qmk compile -kb sofle/rev1 -km starter_noscreen -e CONVERT_TO=rp2040_ce`
- Classic ATmega32U4 Pro Micro: `qmk compile -kb sofle/rev1 -km starter_noscreen`

Licence: GPL-2.0-or-later, like QMK.
