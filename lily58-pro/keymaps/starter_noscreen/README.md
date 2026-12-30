# Lily58 Pro starter keymap, no screens (QMK, 58 keys)

The same keymap as [../starter](../starter), with the screens switched off (`OLED_ENABLE = no` in `rules.mk`). Use it when you leave **both** screens off.
Fit both screens or neither. In QMK this board is `lily58/rev1`. It compiles without errors, but it hasn't been tried on a real board yet.

- **Thumbs:** left, from the outside in: GUI (Cmd/Win), Alt, **Lower**, Enter. Right, from the inside out: Space, **Raise**, Ctrl, Alt.
- `config.h`: the half with the USB cable is the **left** half (`MASTER_LEFT`), so one file works for both controllers. **Always plug the USB cable into the left half.**
- Two quick presses of the reset button open the bootloader on RP2040 boards.
- **Bootloader without the button:** hold the top outer key (Escape on the left half, Backspace on the right) while you plug that half in on its own.
- **Underglow:** set up for a strip of 6 WS2812B LEDs on each half, with the brightness capped. It works without strips too.

## The layers

"same" means the key does what it does on the base layer. An empty box is a key that does nothing, or a spot with no key.

### Base

A normal keyboard layout, with a number row.

| Left |  |  |  |  |  | Inner |  | Inner |  |  |  |  |  | Right |
|---|---|---|---|---|---|---|---|---|---|---|---|---|---|---|
| Esc | 1 | 2 | 3 | 4 | 5 |  | · |  | 6 | 7 | 8 | 9 | 0 | Bksp |
| Tab | Q | W | E | R | T |  | · |  | Y | U | I | O | P | `\` |
| Ctrl | A | S | D | F | G |  | · |  | H | J | K | L | `;` | `'` |
| Shift | Z | X | C | V | B | `[` | · | `]` | N | M | `,` | `.` | `/` | Shift |

Thumbs, left to right across both halves: GUI, Alt, **Lower**, Enter · Space, **Raise**, Ctrl, Alt

### Lower (hold Lower)

F1 to F12 on the number row, symbols below.

| Left |  |  |  |  |  | Inner |  | Inner |  |  |  |  |  | Right |
|---|---|---|---|---|---|---|---|---|---|---|---|---|---|---|
| F1 | F2 | F3 | F4 | F5 | F6 |  | · |  | F7 | F8 | F9 | F10 | F11 | F12 |
| same | `!` | `@` | `#` | `$` | `%` |  | · |  | `^` | `&` | `*` | `(` | `)` | `\|` |
| same | `` ` `` | `~` | `-` | `=` |  |  | · |  |  | `_` | `+` | `{` | `}` | `"` |
| same |  |  |  |  |  | same | · | same |  | `:` | `<` | `>` | `?` | same |

### Raise (hold Raise)

Arrows under I, J, K and L.

| Left |  |  |  |  |  | Inner |  | Inner |  |  |  |  |  | Right |
|---|---|---|---|---|---|---|---|---|---|---|---|---|---|---|
| same | same | same | same | same | same |  | · |  | same | same | same | same | same | Del |
| same |  |  |  |  |  |  | · |  | PgUp | Home | Up | End | Ins |  |
| same |  |  |  |  |  |  | · |  | PgDn | Left | Down | Right | Del |  |
| same |  |  |  |  |  | same | · | same |  |  |  |  |  | same |

### Adjust (hold Lower and Raise together)

Media keys, the underglow strips and the bootloader key. The lights only do something if you fitted the strips.

| Left |  |  |  |  |  | Inner |  | Inner |  |  |  |  |  | Right |
|---|---|---|---|---|---|---|---|---|---|---|---|---|---|---|
|  |  |  |  |  |  |  | · |  |  |  |  |  |  | **Boot** |
|  | Lights on/off | Next effect | Brighter | Color + |  |  | · |  |  | Previous track | Play/pause | Next track |  |  |
|  |  | Previous effect | Dimmer | Color - |  |  | · |  |  | Mute | Volume - | Volume + |  |  |
|  |  |  |  |  |  |  | · |  |  |  |  |  |  |  |

On the last three layers the thumb keys stay the same.

## Build it

Copy this folder to `keyboards/lily58/keymaps/starter_noscreen` in your QMK folder, then:

- Adafruit KB2040: `qmk compile -kb lily58/rev1 -km starter_noscreen -e CONVERT_TO=kb2040`
- Unbranded RP2040 Pro Micro clone: `qmk compile -kb lily58/rev1 -km starter_noscreen -e CONVERT_TO=rp2040_ce`
- Classic ATmega32U4 Pro Micro: `qmk compile -kb lily58/rev1 -km starter_noscreen`

Ready-made files: the `_noscreen` ones in [../../firmware](../../firmware)

Licence: GPL-2.0-or-later, like QMK.
