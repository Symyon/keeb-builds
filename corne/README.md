# Corne v3 MX, wired: build steps

Written steps for episode 4: a wired Corne v3 (Corne Cherry v3, 42 keys) with MX switches in Kailh hotswap
sockets, surface-mount diodes, two RP2040 controllers (Adafruit KB2040 or a Pro Micro clone), QMK firmware, a TRRS
cable, and optional OLED screens and LEDs.

- Parts with shop links: [PARTS.md](PARTS.md)
- Starter keymap: [keymaps/starter](keymaps/starter) (42 keys), [keymaps/starter36](keymaps/starter36) (36 keys)
- Ready-made firmware: [firmware](firmware)
- The Corne itself (PCB and plate files, by foostan, MIT licence): https://github.com/foostan/crkbd
  (version 3 files are under the tag `v3-final`; gerbers on the `corne-cherry-v3.0.1` release)

## 1. Get the boards

- **Kit:** a few shops sell Corne v3 kits with both boards and the small parts; some include plates and screws.
  See [PARTS.md](PARTS.md).
- **Check it's version 3.** Most cheap Corne boards for sale now are v4 or v4.1 (controller built into the board).
  A v3 listing mentions a Pro Micro, a TRRS jack, or v3.0.1.
- **Make your own:** upload the v3 gerbers to a maker such as JLCPCB or PCBWay, default settings (2 layers, 1.6 mm).
  Add a top plate and a bottom plate (FR4 or acrylic). Plate sets and acrylic cases are also sold on their own.

## 2. Prepare the boards

1. The two halves come in one panel with a frame and 8 small joints. Snap them out. If a joint is stiff, score it
   with a craft knife first, then bend it. File the rough edges.
2. Left and right are two different boards. There are no jumpers on this board.
3. **Top:** controller outline with pin labels, and the words TRRS, RESET and OLED.
   **Bottom:** diode and socket outlines.
4. **Bottom:** diodes, LEDs, hotswap sockets. **Top:** TRRS jack, reset button, screen socket, controller.
   Switches go in from the top at the very end.

## 3. Diodes (bottom)

21 per half. 1N4148W in SOD-123 (this board only takes surface-mount diodes).

1. Match the line on the diode to the line on the board's diode outline.
2. Tin one pad, hold the diode with tweezers, reheat that pad so it sticks. Check it's straight, then solder the other end.
3. When all 21 are on, look along each row: every line should point the same way as its outline.

## 4. Optional: LEDs (bottom)

The keyboard works exactly the same without them, so a first build can skip this section. Do them now, before the
sockets, while the bottom is clear.

**Underglow, WS2812B (6 per half, shine down):**
1. It sits flat on its four pads on the bottom. One corner of the LED is cut off: match it to the marked corner on the board.
2. Tin one pad, place the LED, solder that pad, check it's straight, then solder the other three.

**Per-key, SK6812 Mini-E (21 per half, shine up through the board):**
1. Each one sits in a small square hole just below the middle of its key. It goes in from the bottom, clear lens
   facing up through the hole, four legs flat on the pads.
2. One leg has a notched corner. Match it to the marked corner next to the hole.
3. They don't like heat: keep the iron around 320 °C and each touch short.
4. Solder one leg, check it sits flat and centered in its hole, then solder the other three.

The LEDs pass their signal along a chain (controller, then the 6 underglow LEDs, then the 21 key LEDs). One bad LED
turns off every one after it, so check them when you test.

## 5. Hotswap sockets (bottom)

21 per half. **MX** sockets (Kailh CPG151101). The wide thumb key uses the same socket.

1. The two plastic pegs go into the holes and the two metal tabs sit over the two pads. It fits one way only.
2. Tin one pad, hold the socket flat, heat the tab until the solder flows onto it.
3. Tack one tab on every socket, check they all sit flat, then solder the second tabs. Cover tab and pad.
4. Keep solder out of the socket openings.

## 6. The top: jack, reset button and sockets

1. **TRRS jack** (MJ-4PP-9, 4 pins): on the inner edge, opening facing out over the edge. Push the pins through,
   hold it flat (masking tape helps), solder on the bottom.
2. **Reset button:** next to the jack. Solder its two pins on the bottom.
3. **Screen socket** (only with screens): the 4-pin socket strip just below the controller outline. Solder one pin,
   check it stands straight, solder the rest.
4. **Controller sockets:** the two low-profile socket strips in the controller outline, on the top.
5. Same on the other half.

## 7. Flash the controllers before mounting

The controllers mount face down, so the BOOT button ends up facing the board. Flash first.

1. Set up QMK: https://docs.qmk.fm/newbs_getting_started
2. Copy [keymaps/starter](keymaps/starter) to `keyboards/crkbd/keymaps/starter` in your QMK folder.
3. Compile:
   - Adafruit KB2040: `qmk compile -kb crkbd/rev1 -km starter -e CONVERT_TO=kb2040`
   - Unbranded RP2040 Pro Micro clone: `qmk compile -kb crkbd/rev1 -km starter -e CONVERT_TO=rp2040_ce`
   - Other RP2040 boards: use your board's value from https://docs.qmk.fm/feature_converters
   - Classic ATmega32U4 Pro Micro: `qmk compile -kb crkbd/rev1 -km starter` (no CONVERT_TO)
4. Flash each controller on its own: hold BOOT, plug in USB, drag the `.uf2` onto the **RPI-RP2** drive.
   The drive disappears and the controller restarts as a keyboard.
5. Classic Pro Micro: no drive. Use QMK Toolbox (https://github.com/qmk/qmk_toolbox) or `qmk flash`, and press reset twice to start.

Or skip compiling and flash a ready-made file from [firmware](firmware).

The starter keymap turns on double-tap reset, the screens and the LEDs, and sets the **USB half as the left half**,
so one file works for both controllers. Always plug the USB cable into the left half.

## 8. Mount the controllers (top)

1. **The controller goes face down** on both halves: chip side toward the board, USB port toward the top edge.
2. Push the thin pins through the controller and into the socket strips, solder them on the controller side and trim flush.
   The controller can then be pulled out any time, without desoldering.
3. To get back to the bootloader later, press the reset button twice quickly.

## 9. Optional: the screens

0.91 inch, 128x32, 4-pin OLED modules.

1. Push the screen's loose 4-pin strip into the socket on the board, long ends down.
2. Lay the screen on top, facing up, over the controller, its four holes over the pins.
3. Solder one pin, check the screen sits level (reheat that pin to adjust), then solder the other three.
4. **Pin order:** the screen's pins must read **GND, VCC, SCL, SDA**. A few cheap screens swap GND and VCC; those
   won't work here, so check before you solder.
5. The screen lifts out of its socket with its pins when you need to reach the controller.

## 10. Test before the switches

1. Plug the TRRS cable in between the halves first, then the USB cable into the left half. Never plug or unplug the
   TRRS cable while USB is connected.
2. Open a key tester in your browser. On the bottom, touch tweezers across each socket's two contacts. Each key should
   show up once.
3. With screens: the left one shows the layer and the last key pressed, the right one shows the Corne logo.
4. One dead key: its diode (wrong way round or one end not soldered).
   A dead half: the TRRS jack or cable.
   Four columns dead on a cheap RP2040 clone: a known bad batch (dead GPIO26 to 29). Swap the controller.
5. If you added LEDs, they light up when the keyboard starts. If they go dark from one LED onward, check that LED and
   the one just before it: wrong way round, or a leg not soldered.

## 11. Switches and the case

Hardware for the whole keyboard: 10 x M2 7.5 mm standoffs (7 or 8 mm also work), 4 x M2 9 mm standoffs (screen
covers), 28 x M2 x 4 mm screws, 8 rubber feet.

1. **Screen covers first** (if you fitted screens): two 9 mm standoffs into the two holes next to the screen on the
   top of each half, screws coming up from the bottom. Screw the clear cover on top.
2. **Switches, two ways.**
   - **Way 1 (the Corne guide's):** clip a few switches into the plate, one in each corner. Line them up over their
     sockets and press the plate down until those switches seat, supporting the board from below so the sockets
     don't pop off. Then press the rest in from the top, one at a time. Each should go in easily; if one pushes back,
     pull it out and check its pins.
   - **Way 2:** clip all switches into the plate first, then press the plate onto the board in one go. With 21
     switches at once it's hard to feel when a pin isn't going in, and forcing a bent pin folds it over. Check every
     pin is straight and press down evenly, a little at a time.
3. Turn the half over. Push the five 7.5 mm standoffs up through the board's holes that line up with the plate and
   screw them to the top plate.
4. Screw the bottom plate onto them. Rubber feet, then keycaps: the two 1.5u keycaps go on the inner thumbs.

### Case options and sound

- Clear or smoked acrylic plates are common, and there are many 3D-printed Corne cases (flat plates or trays with
  walls). For this build, pick one made for **v3** with a **TRRS opening**, and a screen window if you fitted screens.
- With **underglow**, pick a case with open holes in the bottom (a honeycomb pattern, for example) so the light
  shines through.
- Circuit board plates sound brighter and a little sharper; acrylic and 3D-printed cases sound deeper and softer.
  A split won't sound like a big full-size keyboard: it's smaller and lighter, so it sounds lighter too. That's normal.

## The starter keymap

- Base: QWERTY, home-row mods (Shift, Alt, Ctrl, GUI under the home row, mirrored).
- Outer columns: Tab, Ctrl, Shift on the left; Backspace, quote, Shift on the right.
- Thumbs, left to right: Esc, Tab (hold: symbols), Enter | Space, Backspace (hold: numbers and arrows), Delete.
- Hold both layer thumbs: function keys, media keys, and on the right bottom row the LED keys (on/off, next effect,
  colour, brightness) and the bootloader key.

## Other versions

- **Corne Chocolate:** the same board for low-profile Choc switches.
- **Wireless:** v3 works with nice!nano controllers and ZMK, with a small battery in each half.
- **v4 / v4.1:** controller and diodes already on the board, USB-C on each half; press in the switches and close the case.

## A 36-key Corne

Many people build the Corne with 36 keys (3x5 + 3 thumbs per half), like the Swoop.
- On the older Corne Classic v2 and Chocolate v2.1 boards, and on v4, the outer column snaps off along a row of slots.
- **Corne Cherry v3 has no slots**, so the board stays the same size. Leave the six outer switches (and their keycaps)
  out; sockets and diodes there can stay or be skipped.
- Flash the 36-key keymap: [keymaps/starter36](keymaps/starter36) (same layout as the Swoop starter), or a ready-made
  `corne36_starter_*` file from [firmware](firmware). Compile: `qmk compile -kb crkbd/rev1 -km starter36 -e CONVERT_TO=kb2040`.

## Five mistakes to avoid

1. A diode the wrong way round.
2. A v4 board bought for a v3 build.
3. A screen with its power pins swapped.
4. Tall standard headers instead of low-profile sockets.
5. Unplugging the TRRS cable while USB is connected.
