# Ready-made firmware (starter keymap)

Built from `keymaps/starter` against QMK master on 2026-12-15. If you'd rather not set up QMK, flash these.

- `ferris_sweep_starter_kb2040.uf2`: Adafruit KB2040. Hold BOOT, plug in USB, drag the file onto the RPI-RP2 drive.
- `ferris_sweep_starter_rp2040_ce.uf2`: unbranded RP2040 Pro Micro clone. Same steps.
- `ferris_sweep_starter_promicro.hex`: classic ATmega32U4 Pro Micro. Flash with QMK Toolbox: press reset twice, then flash within about 8 seconds.

Flash both controllers with the same file. QMK firmware is GPL-2.0; the source for these files is in `keymaps/starter` and QMK itself.
