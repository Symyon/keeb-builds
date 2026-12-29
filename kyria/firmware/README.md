# Ready-made firmware: Kyria rev3, starter keymap

Built from `keymaps/starter` against QMK master (6edd6171, December 2026), no errors or warnings. Not yet tried on a real board.

| File | Controller | Build setting |
|---|---|---|
| kyria_rev3_starter_liatris.uf2 | splitkb Liatris | `CONVERT_TO=liatris` |
| kyria_rev3_starter_kb2040.uf2 | Adafruit KB2040 | `CONVERT_TO=kb2040` |
| kyria_rev3_starter_rp2040_ce.uf2 | unbranded RP2040 Pro Micro clone | `CONVERT_TO=rp2040_ce` |
| kyria_rev3_starter_promicro.hex | classic ATmega32U4 Pro Micro | `BOOTLOADER=caterina` |

Flash the same file on both controllers. The USB cable can go into either half.
