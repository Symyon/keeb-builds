# Ready-made firmware (starter keymap, ZMK)

Built by GitHub Actions from https://github.com/Symyon/zmk-config-ferris-sweep (ZMK v0.3, board nice!nano v2).
If you'd rather not set up GitHub, flash these.

- `ferris_sweep_left.uf2`: the left half (the one your computer connects to). ZMK Studio is turned on.
- `ferris_sweep_right.uf2`: the right half.
- `settings_reset.uf2`: clears pairing on one half. Only needed if the halves stop talking to each other.

**To flash:** plug USB into one half, press its reset button twice quickly, and drag the right file onto the
NICENANO drive. The drive disappears and the half restarts. Then the other half.

They also work on SuperMini / Pro Micro nRF52840 clones sold as nice!nano v2 compatible. After flashing a clone,
switch it off and on once.

ZMK is MIT licensed; the source for these files is the config repo above and ZMK itself.
