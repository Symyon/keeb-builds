# Totem starter keymap (ZMK, 38 keys)

For the wireless TOTEM, version 0.3. The same idea as the [wireless Sweep keymap](../../../ferris-sweep/wireless/keymaps/starter) from episode 2, with four more keys: Escape and
semicolon on the outer pinkies, the system key and Delete on the outer thumbs. It compiles without errors, but it hasn't been tried on a real board yet.

- `totem.keymap`: the keymap
- `totem.conf`: settings. The keyboard sleeps after 30 minutes without typing. One more line, off by default, raises the Bluetooth power if the right half drops out.

These two are the same files as in the `config` folder of https://github.com/Symyon/zmk-config-totem .

## The layers

"same" means the key does what it does on the base layer. An empty box is a key that does nothing, or a spot with no key. GUI is the system key (Cmd or Win).

### Base

| Outer |  |  |  |  |  |  |  |  |  |  |  | Outer |
|---|---|---|---|---|---|---|---|---|---|---|---|---|
|  | Q | W | E | R | T | · | Y | U | I | O | P |  |
|  | A | S | D | F | G | · | H | J | K | L | `'` |  |
| Esc | Z | X | C | V | B | · | N | M | `,` | `.` | `/` | `;` |

Thumbs, left to right: GUI, **Tab** (hold: Sym), Enter · Space, **Backspace** (hold: Num), Delete

**Home row, when you hold it:** A Shift, S Alt, D Control, F GUI · J GUI, K Control, L Alt, `'` Shift. G and H are normal keys.

### Num (hold Backspace)

Numbers on the left, arrows on the right.

| Outer |  |  |  |  |  |  |  |  |  |  |  | Outer |
|---|---|---|---|---|---|---|---|---|---|---|---|---|
|  | 1 | 2 | 3 | 4 | 5 | · | Home | PgDn | PgUp | End |  |  |
|  | 6 | 7 | 8 | 9 | 0 | · | Left | Down | Up | Right |  |  |
| same |  |  |  |  |  | · |  |  |  |  |  | same |

### Sym (hold Tab)

| Outer |  |  |  |  |  |  |  |  |  |  |  | Outer |
|---|---|---|---|---|---|---|---|---|---|---|---|---|
|  | `!` | `@` | `#` | `$` | `%` | · | `-` | `=` | `[` | `]` | `\` |  |
|  | `^` | `&` | `*` | `(` | `)` | · | `_` | `+` | `{` | `}` | `\|` |  |
| same |  |  |  |  |  | · | `;` | `:` | `` ` `` | `~` |  | same |

### Fun (hold Tab and Backspace together)

| Outer |  |  |  |  |  |  |  |  |  |  |  | Outer |
|---|---|---|---|---|---|---|---|---|---|---|---|---|
|  | F1 | F2 | F3 | F4 | F5 | · | Mute | Volume - | Volume + | Previous track | Next track |  |
|  | F6 | F7 | F8 | F9 | F10 | · | Play/pause | Device 1 | Device 2 | Device 3 | Forget device |  |
| **Boot** | F11 | F12 |  |  |  | · | USB/Bluetooth | **Studio unlock** |  |  |  | **Boot** |

- **Device 1, 2, 3:** the keyboard remembers three Bluetooth devices. **Forget device** clears the pairing of the one you're on.
- **USB/Bluetooth:** switches where the keys go when a cable is plugged in.
- **Studio unlock:** lets ZMK Studio change the keys.
- **Boot:** opens the bootloader of that half, for flashing a new file.

On the last three layers the thumb keys stay the same.

## Change it

- **ZMK Studio:** plug in the left half, open https://zmk.studio in a Chrome-based browser, and unlock it with Tab, Backspace and M.
- **Or edit** `config/totem.keymap` in your own copy of https://github.com/Symyon/zmk-config-totem and let GitHub build it.

Ready-made files: [../../firmware](../../firmware)

Licence: MIT.
