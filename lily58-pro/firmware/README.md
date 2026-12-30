# Ready-made firmware: Lily58 Pro, starter keymaps

Built from `keymaps/starter` and `keymaps/starter_noscreen` against QMK master (6edd6171, December 2026), no errors or warnings.
**Not yet tried on a real board.** The classic Pro Micro file with screens takes 22,632 of 28,672 bytes, so it fits with room to spare.

| Controller | With both screens | No screens | Build setting |
|---|---|---|---|
| Adafruit KB2040 | lily58_pro_starter_kb2040.uf2 | lily58_pro_starter_noscreen_kb2040.uf2 | `CONVERT_TO=kb2040` |
| unbranded RP2040 Pro Micro clone | lily58_pro_starter_rp2040_ce.uf2 | lily58_pro_starter_noscreen_rp2040_ce.uf2 | `CONVERT_TO=rp2040_ce` |
| Sea-Picro (comes in the beekeeb kit) | lily58_pro_starter_seapicro.uf2 | lily58_pro_starter_noscreen_seapicro.uf2 | `CONVERT_TO=promicro_rp2040` and one extra line, below |
| classic ATmega32U4 Pro Micro | lily58_pro_starter_promicro.hex | lily58_pro_starter_noscreen_promicro.hex | none |

Flash the **same file on both controllers**, then **always plug the USB cable into the left half**: the half with the USB cable is the left half.
Underglow is switched on in all eight files. A keyboard without the LED strips works the same.

## Flashing

- **KB2040 and RP2040 clones:** hold BOOT, plug in USB, and drag the `.uf2` file onto the **RPI-RP2** drive. The drive disappears and the controller restarts as a
  keyboard. Then do the second one.
  Later, with the controller mounted face down: press the reset button on the board twice, quickly, and the drive shows up again. Or hold the top outer key
  (Escape on the left, Backspace on the right) while you plug that half in on its own.
- **Sea-Picro:** the same drive, but it has its own reset circuit. **Hold** the reset button for more than a second to open the bootloader. A quick double tap may not
  work. More: https://joshajohnson.com/sea-picro/
- **Classic Pro Micro:** no drive. Use QMK Toolbox (https://github.com/qmk/qmk_toolbox): press reset twice, then flash within about 8 seconds.

## Building them yourself

Set up QMK (https://docs.qmk.fm/newbs_getting_started), copy `keymaps/starter` and `keymaps/starter_noscreen` to `keyboards/lily58/keymaps/` in your QMK folder, then:

| File | Command |
|---|---|
| lily58_pro_starter_kb2040.uf2 | `qmk compile -kb lily58/rev1 -km starter -e CONVERT_TO=kb2040` |
| lily58_pro_starter_rp2040_ce.uf2 | `qmk compile -kb lily58/rev1 -km starter -e CONVERT_TO=rp2040_ce` |
| lily58_pro_starter_seapicro.uf2 | `qmk compile -kb lily58/rev1 -km starter -e CONVERT_TO=promicro_rp2040` |
| lily58_pro_starter_promicro.hex | `qmk compile -kb lily58/rev1 -km starter` |
| lily58_pro_starter_noscreen_kb2040.uf2 | `qmk compile -kb lily58/rev1 -km starter_noscreen -e CONVERT_TO=kb2040` |
| lily58_pro_starter_noscreen_rp2040_ce.uf2 | `qmk compile -kb lily58/rev1 -km starter_noscreen -e CONVERT_TO=rp2040_ce` |
| lily58_pro_starter_noscreen_seapicro.uf2 | `qmk compile -kb lily58/rev1 -km starter_noscreen -e CONVERT_TO=promicro_rp2040` |
| lily58_pro_starter_noscreen_promicro.hex | `qmk compile -kb lily58/rev1 -km starter_noscreen` |

For the Sea-Picro, first add the line `#define RP2040_FLASH_GD25Q64CS` to the keymap's `config.h`. Its maker recommends it for the memory chip on that board.
Take the line out again for the other controllers.

QMK names its output after the keyboard and the keymap; rename each file to the name in the first column.
Other RP2040 boards: your board's `CONVERT_TO` value is on https://docs.qmk.fm/feature_converters

QMK firmware is GPL-2.0; the source for these files is in `keymaps/` and QMK itself.
