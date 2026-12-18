# Swoop MX, wired: build steps

Written steps for episode 3: a wired Swoop MX v2.2 with MX switches in Kailh hotswap sockets, surface-mount diodes,
two RP2040 controllers (Adafruit KB2040 or a Pro Micro clone), QMK firmware, a TRRS cable and the Swoop's own
FR4 plate case with the lobster cover.

- Parts with shop links: [PARTS.md](PARTS.md)
- Starter keymap: [keymaps/starter](keymaps/starter)
- Ready-made firmware: [firmware](firmware)
- Example 3D-printed tray with a TRRS opening: [case](case)
- The Swoop itself (PCB and plate files, by Jim Merricks White, Solderpad Hardware License 2.1): https://github.com/jimmerricks/swoop

## 1. Order the boards and plates

There's no Swoop kit for sale right now, so you order the boards from the gerber files in the Swoop repository
(folder `gerbers/swoop-mx`).

- You need four: **pcb**, **switch-plate** (plain or hatched), **base-plate** (plain or hatched) and **cover**
  (plain, or cover-design with the lobster).
- Upload each zip to a maker such as JLCPCB or PCBWay. Keep the defaults: 2 layers, 1.6 mm. Pick any colour.
- Makers sell at least 5 of each. The same board and plates flip over for the right half, so 5 of each makes two
  keyboards with a spare.
- The board is about 114 x 98 mm, over the cheapest small-board size (about 100 x 100 mm), so it costs more than the Sweep panel.

## 2. One board, two halves: mark the tops

The PCB is reversible. Both halves use the same board; the right half is the same board flipped over.

1. Lay two boards side by side as mirror images: thumb keys pointing in toward each other, controller areas along the inner edges.
2. Whatever faces up now is the **top** of that half. Put tape on each top and write **left** or **right**.
3. **Top:** switches, controller, TRRS jack, reset button, the 24 controller jumpers.
   **Bottom:** hotswap sockets and diodes.
4. Pads are printed on both sides, so it's easy to solder on the wrong one. Check your tape before every step.

## 3. Diodes (bottom)

18 per half. 1N4148W in SOD-123, or through-hole 1N4148.

1. Match the line on the diode to the line on the board's diode outline.
2. Tin one pad, hold the diode with tweezers, reheat that pad so it sticks. Check it's straight, then solder the other end.
3. When all 18 are on, look along each row: every line should point the same way as its outline.
4. Through-hole: bend the legs, push them through from the bottom, solder on the top, trim flush.

## 4. Optional: per-key LEDs (bottom)

The keyboard works exactly the same without them, so a first build can skip this section. On the Swoop they're not
hard to add. 18 per half, SK6812 Mini-E (reverse mount). Do them now, before the sockets, while the bottom is clear.

1. Each LED sits in the small square hole near the top of its switch. It goes in from the bottom, clear lens facing
   up through the hole, four legs flat on the pads.
2. It only fits one way round electrically: one leg has a cut corner. Next to each hole one pad is marked on the
   board. Match the cut leg to the mark.
3. They don't like heat. Iron at about 300 °C, one or two seconds per touch.
4. Solder one leg, check the LED sits flat and centered in its hole, then solder the other three.
5. The LEDs pass their signal along a chain. One bad LED turns off every one after it, so check them when you test.

## 5. Hotswap sockets (bottom)

18 per half. **MX** sockets (Kailh CPG151101), not Choc.

1. The two plastic pegs go into the holes and the two metal tabs sit over the two pads. It fits one way only.
2. Tin one pad, hold the socket flat, heat the tab until the solder flows onto it.
3. Tack one tab on every socket, check they all sit flat, then solder the second tabs. Cover tab and pad.
4. Keep solder out of the socket openings.

## 6. The jumpers (top)

Because both halves use the same board, the controller pins land mirrored on the right half. The jumpers fix that.

1. On the **top** of each half, bridge every jumper next to the controller: 24 per half (two tiny pads each).
2. Heat both pads at once and add a small blob of solder so it flows across the gap.
3. Every jumper joined, no jumper touching its neighbour. Leave the jumpers on the **bottom** alone.
4. The 4 jumpers just below the controller are for the screen connector. Only bridge them if you add an OLED.

## 7. TRRS jack and reset button (top)

1. TRRS jack (PJ-320A): at the inner edge, below the controller, with its opening facing out over the edge of the board.
   Push it in from the top, hold it flat, solder the pins on the bottom.
2. Reset button (optional, worth fitting): next to the jack, on the top.
3. Same on the other half. On both halves the jack is on the **top**.

## 8. Flash the controllers before mounting

The controllers mount face down, so the BOOT button ends up facing the board. Flash first.

1. Set up QMK: https://docs.qmk.fm/newbs_getting_started
2. Copy [keymaps/starter](keymaps/starter) to `keyboards/bluebell/swoop/keymaps/starter` in your QMK folder.
3. Compile:
   - Adafruit KB2040: `qmk compile -kb bluebell/swoop -km starter -e CONVERT_TO=kb2040`
   - Unbranded RP2040 Pro Micro clone: `qmk compile -kb bluebell/swoop -km starter -e CONVERT_TO=rp2040_ce`
   - Other RP2040 boards: use your board's value from https://docs.qmk.fm/feature_converters
   - Classic ATmega32U4 Pro Micro: `qmk compile -kb bluebell/swoop -km starter` (no CONVERT_TO)
4. Flash each controller on its own: hold BOOT, plug in USB, drag the `.uf2` onto the **RPI-RP2** drive.
   The drive disappears and the controller restarts as a keyboard.
5. Classic Pro Micro: no drive. Use QMK Toolbox (https://github.com/qmk/qmk_toolbox) or `qmk flash`, and press reset twice to start.

Or skip compiling and flash a ready-made file from [firmware](firmware).

The starter keymap sets the **USB half as the left half**, so one file works for both controllers.
Always plug the USB cable into the left half. It also turns on double-tap reset for RP2040 boards.

## 9. Mount the controllers (top)

1. Solder the low-profile socket strips into the two rows of holes on the top.
2. **The controller goes face down**: chip side toward the board, USB port toward the top edge.
   That's why the jumpers were bridged on the top: they match a face-down controller.
3. Push the thin pins through the controller and into the strips, solder them on the controller side and trim flush.
4. Check the height. The cover only fits over a low controller. Tall standard headers won't fit.

## 10. Test before the switches

1. USB into the left half, TRRS cable between the halves. Plug the TRRS cable in before the USB, and never unplug it while USB is connected.
2. Open a key tester in your browser. On the bottom, touch tweezers across each socket's two contacts. Each key should show up once.
3. One dead key: its diode (wrong way round or one end not soldered).
   A dead row or column: the jumpers next to the controller.
   A dead half: the TRRS jack or cable.
   Four columns dead on a cheap RP2040 clone: a known bad batch (dead GPIO26 to 29). Swap the controller.
4. If you added LEDs, they light up when the keyboard starts. If they go dark from one key onward, check that key's
   LED and the one just before it: wrong way round, or a leg not soldered.

## 11. Switches and the case

Hardware for the whole keyboard: 10 x M2 7 mm standoffs, 6 x M2 8 mm standoffs, 32 x M2 x 3 mm screws, rubber feet.
The order matters.

1. **Cover standoffs first.** Screw three 8 mm standoffs onto the top of the board, around the controller, screws coming up from the bottom.
   The base plate covers those screws later.
2. **Switch plate:** screw the five 7 mm standoffs to the underside of the plate.
3. **Switches, two ways.**
   - **Way 1:** with the plate's top side up, press every switch into the plate until it clicks. Check every switch's
     pins are straight. Lower the plate onto the board: the standoffs pass through the five big holes, the switch
     pins line up with the sockets. Press down evenly, a little at a time, supporting the board from below so the
     sockets don't pop off.
   - **Way 2 (can be easier):** with 36 switches at once it's hard to feel when one pin isn't going in. Pins can get
     bent in shipping, and forcing a bent pin folds it over. So lay the empty plate on the board first, standoffs
     through the holes, and press the switches in from the top one at a time, straight into the sockets. Each one
     should go in easily; if it pushes back, pull it out and check its pins. Along the edges the plate sits too low
     for the switch to click in: push the plate edge up from below with a finger and press the switch until it
     clicks. Once the edge switches are in, they hold the plate up and the middle ones click in from the top.
     A plastic flat tool can help lift the plate, but go gently: it can knock off a diode.
4. **Base plate:** either way, turn it over and screw the base plate onto the standoffs.
5. **Cover:** on top, over the controller, into the 8 mm standoffs.
6. Rubber feet, then keycaps.

The decorated cover has the lobster on one face only, so one half shows it and the other doesn't, unless you order a mirrored version.

### Case options

The plates don't have to be circuit board material.

- **Base:** 3D printed, as a flat plate or as a tray with walls around the board. Many printable Swoop cases are made
  for the wireless version, with no opening for the TRRS jack. An example tray with that opening, for this wired
  build: [case](case).
- **Cover:** clear or smoked acrylic instead of the circuit board cover.
- **Sound:** circuit board plates sound brighter and a little sharper; a 3D-printed base sounds deeper and softer;
  a mix lands in between. A split won't sound like a big full-size keyboard: it's smaller and lighter, so it sounds
  lighter too. That's normal.

## Options

- **Rotary knob:** the outer thumb key on each half can be swapped for an EC11 encoder. The keymap needs an encoder map.
- **OLED screen:** pads for a small 128x32 screen on each half (bridge the 4 screen jumpers).
- **Per-key LED controls:** if you added the LEDs, hold both layer keys: the bottom row on the right turns them on
  and off and changes their color (on, next effect, hue, brightness; the last key is the bootloader).
- **Wireless:** the board has battery and power switch pads, but there's no ready-made ZMK support for the Swoop yet.

## Five mistakes to avoid

1. A socket soldered on the top of the board.
2. A diode the wrong way round.
3. A jumper missed, or the jumpers on the bottom bridged.
4. Tall standard headers under the cover.
5. Unplugging the TRRS cable while USB is connected.
