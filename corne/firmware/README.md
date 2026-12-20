# Ready-made firmware (starter keymap)

Built from `keymaps/starter` against QMK master (8c04f471) on 2026-12-19. If you'd rather not set up QMK, flash these.

- `corne_starter_kb2040.uf2`: Adafruit KB2040. Hold BOOT, plug in USB, drag the file onto the RPI-RP2 drive.
- `corne_starter_rp2040_ce.uf2`: unbranded RP2040 Pro Micro clone. Same steps.
- `corne_starter_promicro.hex`: classic ATmega32U4 Pro Micro. Flash with QMK Toolbox: press reset twice, then flash within about 8 seconds.

For a 36-key build (outer columns left empty), use the `corne36_starter_*` files instead, built from `keymaps/starter36`.

Flash both controllers with the same file. The half with the USB cable is the left half.
QMK firmware is GPL-2.0; the source for these files is in `keymaps/starter` and QMK itself.

The screens and the LEDs are switched on in these files; a keyboard without them works the same.
