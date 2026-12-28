# Ready-made firmware (starter keymaps)

Built from `keymaps/starter` and `keymaps/starter_noscreen` against QMK master (6edd6171, December 2026), no errors or
warnings. The classic Pro Micro files fit with room to spare (24,244 of 28,672 bytes with screens).

With screens (both halves):
- `sofle_rgb_starter_kb2040.uf2`: Adafruit KB2040.
- `sofle_rgb_starter_rp2040_ce.uf2`: unbranded RP2040 Pro Micro clone.
- `sofle_rgb_starter_promicro.hex`: classic ATmega32U4 Pro Micro.

No screens (neither half): the `sofle_rgb_starter_noscreen_*` files, same three controllers
(`sofle_rgb_starter_noscreen_kb2040.uf2`, `sofle_rgb_starter_noscreen_rp2040_ce.uf2`,
`sofle_rgb_starter_noscreen_promicro.hex`).

## Flashing

- **KB2040 and RP2040 clones:** hold BOOT, plug in USB, and drag the `.uf2` file onto the **RPI-RP2** drive. The drive
  disappears and the controller restarts as a keyboard. Then do the second controller.
  Later, with the controller mounted face down: press the reset button on the board twice, quickly, and the drive
  shows up again. Or hold the top outer key (Esc on the left, Backspace on the right) while you plug that half in on its own.
- **Classic Pro Micro:** no drive. Flash with QMK Toolbox (https://github.com/qmk/qmk_toolbox): press reset twice,
  then flash within about 8 seconds.

Flash both controllers with the same file. The half with the USB cable is the left half.
The LEDs are switched on in all of these files; a keyboard without them works the same.
QMK firmware is GPL-2.0; the source for these files is in `keymaps/` and QMK itself.

## Building them yourself

Copy `keymaps/starter` and `keymaps/starter_noscreen` to `keyboards/sofle/keymaps/` in your QMK folder
(set up QMK first: https://docs.qmk.fm/newbs_getting_started), then:

| File | Command |
|---|---|
| sofle_rgb_starter_kb2040.uf2 | `qmk compile -kb sofle/rev1 -km starter -e CONVERT_TO=kb2040` |
| sofle_rgb_starter_rp2040_ce.uf2 | `qmk compile -kb sofle/rev1 -km starter -e CONVERT_TO=rp2040_ce` |
| sofle_rgb_starter_promicro.hex | `qmk compile -kb sofle/rev1 -km starter` |
| sofle_rgb_starter_noscreen_kb2040.uf2 | `qmk compile -kb sofle/rev1 -km starter_noscreen -e CONVERT_TO=kb2040` |
| sofle_rgb_starter_noscreen_rp2040_ce.uf2 | `qmk compile -kb sofle/rev1 -km starter_noscreen -e CONVERT_TO=rp2040_ce` |
| sofle_rgb_starter_noscreen_promicro.hex | `qmk compile -kb sofle/rev1 -km starter_noscreen` |

QMK names its output after the keyboard and keymap; rename each file to the name in the first column.
Other RP2040 boards: your board's `CONVERT_TO` value is on https://docs.qmk.fm/feature_converters
