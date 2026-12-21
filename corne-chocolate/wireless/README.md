# Corne Chocolate v2.1, wireless: ZMK starter config

The optional wireless build from episode 5 (chapter 16): the same Corne Chocolate v2.1 boards with two
nice!nano v2 controllers, a small battery and a power switch in each half, and ZMK firmware instead of QMK.
The halves talk over Bluetooth, so there's no TRRS cable.

**Untested.** I couldn't build ZMK where this was written. The config follows ZMK's own Corne shield
(`corne_left` / `corne_right`) and keymap at ZMK v0.3, and the episode 2 config that was built and used.
Build it, flash it and check every key before you rely on it. Corrections welcome.

- Board: `nice_nano_v2`. Shields: `corne_left`, `corne_right`. Pinned to ZMK v0.3 (`config/west.yml` and the workflow),
  the newest ZMK release when this was written.
- Keymap: [config/corne.keymap](config/corne.keymap) (42 keys), or [alt/corne-36key.keymap](alt/corne-36key.keymap)
  if you snapped off the outer columns.
- Parts for the wireless version: the "Wireless" section of [../PARTS.md](../PARTS.md).
- Written steps: [../README.md](../README.md), section "Optional: going wireless".

## What's in this folder

```
build.yaml                      what GitHub builds: left half, right half, settings reset
config/west.yml                 pins ZMK v0.3
config/corne.conf               options: screens, Bluetooth power (all off by default)
config/corne.keymap             the 42-key starter keymap
alt/corne-36key.keymap          the 36-key version (copy it over config/corne.keymap)
.github/workflows/build.yml     the GitHub Actions build
```

## Build the firmware with GitHub Actions (nothing to install)

1. Make your own zmk-config repo on GitHub, for example `zmk-config-corne-chocolate`: create an empty repo, then
   upload **everything in this folder** to its top level (including the hidden `.github` folder), so `build.yaml`
   and `config/` sit at the top. Or copy just these files into a zmk-config repo you already have.
2. **36 keys?** Replace `config/corne.keymap` with the contents of `alt/corne-36key.keymap`. The file name must stay
   `corne.keymap`.
3. **Screens?** In `config/corne.conf`, remove the `#` in front of `CONFIG_ZMK_DISPLAY=y`. They work in ZMK, but they
   cost battery.
4. Open the **Actions** tab. If it asks, turn workflows on. Run **Build ZMK firmware** (or push any change).
5. When it finishes, open the run and download **firmware** at the bottom. Inside:
   - `corne_chocolate_left.uf2`: left half (ZMK Studio is on for this half)
   - `corne_chocolate_right.uf2`: right half
   - `settings_reset.uf2`: only if the halves stop talking to each other (see below)

If the build fails, the log names the line. The most likely causes are a missing `.github` folder or a typo in
the keymap.

## Flash

The nice!nano mounts face down, so you use the board's reset button, not a button on the controller.

1. Plug USB into one half. **Press the reset button twice, quickly.** The nice!nano shows up as a drive called **NICENANO**.
2. Drag `corne_chocolate_left.uf2` onto the **left** half's drive. The drive disappears and the half restarts.
3. Do the same on the **right** half with `corne_chocolate_right.uf2`.
4. Left file to the left half, right file to the right half. The left half is the one that connects to your computer.

## Pair

1. Turn both halves on.
2. On your computer, open the Bluetooth settings and pair **Corne** (that's the left half).
3. The right half connects to the left half by itself.
4. Three Bluetooth profiles in this keymap: hold Tab and Backspace, then the keys under J, K and L pick profiles
   1 to 3, and the key under ; clears the current one (see the keymap below).

**Halves not talking?** Flash `settings_reset.uf2` onto both halves, then the left and right files again, then
pair again (remove the old Corne from your computer first).

## The keymap

Same layers as the QMK starter keymap from episodes 4 and 5:

- **Base:** QWERTY with home-row mods (Shift, Alt, Ctrl, GUI under A S D F, mirrored under J K L ;).
- **Outer columns (42 keys):** Tab, Ctrl, Shift | Backspace, quote, Shift.
- **Thumbs, left to right:** Esc, Tab (hold: symbols), Enter | Space, Backspace (hold: numbers and arrows), Delete.
- **Hold Tab and Backspace together:** function keys and media keys. In place of the QMK LED keys:
  Bluetooth profiles 1-3 and clear (right home row), USB/Bluetooth toggle, ZMK Studio unlock, and the
  bootloader key (bottom row, both ends).

Change it in `config/corne.keymap` and push; GitHub builds it again. Or use ZMK Studio (https://zmk.studio) with the
left half on USB: hold Tab and Backspace, press the Studio unlock key, edit, Save.

## Notes

- **No LEDs.** RGB stays off in this config. Leave the LEDs off a wireless build: they draw power even when they're off.
- **Right half drops out?** Remove the `#` in front of the Bluetooth power line in `config/corne.conf` and build again.
- ZMK docs: https://zmk.dev/docs (this config uses the v0.3 docs: https://v0-3-branch.zmk.dev/docs/customization).
- Licence: MIT, like ZMK's own Corne files.
