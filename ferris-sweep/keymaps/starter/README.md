# Starter keymap for the Ferris Sweep

The keymap from episode 1. Put this whole `starter` folder at
`keyboards/ferris/sweep/keymaps/starter` in your QMK folder, then compile:

```
qmk compile -kb ferris/sweep -km starter -e CONVERT_TO=kb2040      # Adafruit KB2040
qmk compile -kb ferris/sweep -km starter -e CONVERT_TO=rp2040_ce   # unbranded RP2040 Pro Micro clone
qmk compile -kb ferris/sweep -km starter                           # classic ATmega32U4 Pro Micro
```

## Layers

**Base:** QWERTY. Thumbs, left to right: Tab, Enter, Space, Backspace.

**Home-row mods:** hold A, S, D, F for Shift, Alt, Ctrl, GUI. On the right, hold J, K, L, ' for GUI, Ctrl, Alt, Shift.

**Hold Backspace:** numbers 1 to 0 on the left; Home, Page Down, Page Up, End and the arrows on the right.

**Hold Tab:** symbols.

```
 !  @  #  $  %          -  =  [  ]  \
 ^  &  *  (  )          _  +  {  }  |
                        ;  :  `  ~
```

**Hold Tab and Backspace together:** F1 to F12 on the left; mute, volume, previous, next and play on the right,
and `QK_BOOT` (bootloader) on the bottom-right corner key.

```
Base
 Q      W      E      R      T          Y      U      I      O      P
 A/Sft  S/Alt  D/Ctl  F/GUI  G          H      J/GUI  K/Ctl  L/Alt  '/Sft
 Z      X      C      V      B          N      M      ,      .      /
               Tab/Sym  Enter            Space  Bksp/Num
```

## Files

- `keymap.c`: the layers.
- `config.h`: turns on double-tap reset, so two quick presses of the reset button open the bootloader.
- `rules.mk`: turns on media keys.

Checked to compile against QMK master on 2026-12-15 for all three boards above.
