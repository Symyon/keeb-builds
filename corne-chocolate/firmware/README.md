# Ready-made firmware (starter keymaps)

If you'd rather not set up QMK, flash these. The Corne Chocolate v2.1 is the same QMK keyboard as the Corne v3
(`crkbd/rev1`), and the keymaps are episode 4's, so these are **episode 4's files, renamed**. Their SHA-256
checksums match episode 4's `corne_*` and `corne36_*` files byte for byte (checked 2026-12-21). They were built
from `keymaps/starter` and `keymaps/starter36` against QMK master (8c04f471) on 2026-12-19.

42 keys:
- `corne_chocolate_starter_kb2040.uf2`: Adafruit KB2040. Hold BOOT, plug in USB, drag the file onto the RPI-RP2 drive.
- `corne_chocolate_starter_rp2040_ce.uf2`: unbranded RP2040 Pro Micro clone. Same steps.
- `corne_chocolate_starter_promicro.hex`: classic ATmega32U4 Pro Micro. Flash with QMK Toolbox: press reset twice, then flash within about 8 seconds.

36 keys (outer columns snapped off): the `corne_chocolate36_starter_*` files, same three controllers.

Flash both controllers with the same file. The half with the USB cable is the left half.
The screens and the LEDs are switched on in these files; a keyboard without them works the same.
QMK firmware is GPL-2.0; the source for these files is in `keymaps/` and QMK itself.

| File | SHA-256 |
|---|---|
| corne_chocolate_starter_kb2040.uf2 | 4f8cb7c1957ce4986092ea3c37fa2b115b7cadec6bfe6c59e8dd7cd4ae9e8dd6 |
| corne_chocolate_starter_rp2040_ce.uf2 | e492ca628c4c83f0620d79775484caec339e13a26b3b19dcd902a7fa10039296 |
| corne_chocolate_starter_promicro.hex | 8b89d5384cc954739419a1cfd5f143793cf8be321bc9ae6b8f4901ff1ed28664 |
| corne_chocolate36_starter_kb2040.uf2 | d178371b662f9ce497942835926293f9a34f283b48dc5ac60c760267afce0f69 |
| corne_chocolate36_starter_rp2040_ce.uf2 | 82c7e70a06849e372e7e3b96665927e3b201750062f12a01a693ba36ba107966 |
| corne_chocolate36_starter_promicro.hex | b195cfe8e22d14d3487b99165d78774365762bed5742f35afed565f2226ab5e1 |

The wireless (nice!nano, ZMK) build doesn't use these: see [../wireless](../wireless).
