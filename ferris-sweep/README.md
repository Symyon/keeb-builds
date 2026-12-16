# Ferris Sweep (Bling LP), wired: build steps

Written steps for episode 1: a wired Ferris Sweep Bling LP with Kailh Choc v1 switches in hotswap sockets,
two RP2040 controllers (Adafruit KB2040 or a Pro Micro clone), QMK firmware and a TRRS cable.
No diodes, no LEDs, no battery.

- Parts with shop links: [PARTS.md](PARTS.md)
- Starter keymap: [keymaps/starter](keymaps/starter)
- Ready-made firmware: [firmware](firmware)
- Wireless version (episode 2, nice!nano and ZMK): [wireless](wireless)
- The Sweep itself (PCB files, by David Barr, based on Pierre Chevalier's Ferris): https://github.com/davidphilipbarr/Sweep

## 1. Know the board

- Order one Bling LP panel; it holds both halves. Snap them apart along the row of small holes and sand the edges.
- **Front** = the side the switches go into ("Face down" is printed near the controller). **Back** = the side the sockets go on.
- The halves are mirror images and not reversible. Follow the printing on the half in your hand.

## 2. Hotswap sockets (back)

1. Each Choc socket has two plastic bumps (into the two holes) and two metal tabs (onto the two big copper pads). It fits one way only.
2. Press it flat, heat tab and pad together, feed solder until it flows under the tab.
3. Do one tab on every socket, check they all sit flat (reheat and press any tilted one), then do the second tabs.
4. Keep solder out of the socket openings. 17 sockets per half.

## 3. Reset button and TRRS jack (front)

1. Reset button (optional, worth fitting): tin one pad, slide the button in, solder the other pad.
2. TRRS jack (PJ-320A): push it in from the front, opening toward the board edge. Hold it flat, solder one leg from the back, check it's still flat, then the rest.
3. Leave the power switch and battery pads empty. They're for the wireless build.

## 4. Flash the controllers before mounting

The KB2040 mounts face down, so its BOOT button ends up facing the board. Flash first.

1. Set up QMK: https://docs.qmk.fm/newbs_getting_started
2. Copy [keymaps/starter](keymaps/starter) to `keyboards/ferris/sweep/keymaps/starter` in your QMK folder.
3. Compile:
   - Adafruit KB2040: `qmk compile -kb ferris/sweep -km starter -e CONVERT_TO=kb2040`
   - Unbranded RP2040 Pro Micro clone: `qmk compile -kb ferris/sweep -km starter -e CONVERT_TO=rp2040_ce`
   - Other RP2040 boards: use your board's value from https://docs.qmk.fm/feature_converters
   - Classic ATmega32U4 Pro Micro: `qmk compile -kb ferris/sweep -km starter` (no CONVERT_TO)
4. Flash each controller on its own, nothing else connected: hold BOOT, plug in USB, drag the `.uf2` onto the **RPI-RP2** drive. It restarts as a keyboard.
5. Classic Pro Micro: no drive. Use QMK Toolbox (https://github.com/qmk/qmk_toolbox) or `qmk flash`, and press reset twice to start.

Or skip compiling and flash a ready-made file from [firmware](firmware).

The starter keymap's `config.h` turns on double-tap reset: two quick presses of the board's reset button open the bootloader later.
You can also hold the top outer key while plugging in (top-left on the left half).

## 5. Controller sockets and mounting (front)

1. Put the two socket strips into the long rows of holes, push the thin pins through the controller and into the strips.
2. **The controller goes face down**: chip and components toward the board, USB port toward the top edge. If you can see its components, it's upside down.
3. Solder the strips from the back, then the pins on top of the controller. Trim anything that sticks up.
4. Check that the controller's tallest parts don't touch the board. If they do, use taller socket strips.

## 6. Connect the halves: the TRRS rule

- USB goes into the **left** half. QMK treats the USB half as left.
- The TRRS cable carries power. **Never plug or unplug it while USB is connected.** Unplug USB, change the TRRS cable, plug USB back in.
- Use a 4-pole TRRS cable (three black rings on the plug), not a 3-pole headphone cable.

## 7. Test before switches

1. Plug in the left half alone and open a key tester or text editor.
2. Touch each socket's two contacts with tweezers; every key should type. Then the right half. Then both halves together (USB out first!).
3. One dead key = that socket or that pin. Four dead keys along the top row on a cheap RP2040 clone = a known bad batch (dead GPIO26 to 29).

## 8. Switches, keycaps, feet

- Press each Choc v1 switch straight down from the front, supporting the socket from behind on the first press. An angled switch folds a pin.
- Add Choc v1 keycaps and four rubber feet under each half.

## 9. Bare, plate or case

- **Bare:** the board is the case; four feet per half.
- **Bottom plate:** a second PCB (or acrylic) with no parts, same outline, on standoffs through the mounting holes (3.35 mm, fits M3). Standoffs must clear the sockets on the back.
- **Small printed case:** the one I use is the minimal Bling LP case by prolucker23: https://www.printables.com/model/782368-ferris-sweep-bling-lp
  It's a low tray with 4 posts for M2 screws. USB exits through the back wall, TRRS through the side facing the other half. Check the openings line up with your board before printing.

## Four mistakes to avoid

1. MX hotswap sockets instead of Choc sockets.
2. Choc **v2** switches (PG1353). This board takes Choc **v1** (PG1350).
3. Controller mounted face up.
4. Plugging in the TRRS cable while USB is connected.
