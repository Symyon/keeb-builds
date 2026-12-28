# Sofle RGB v2.1, wired: build steps

Written steps for episode 6: the **Sofle RGB v2.1** (58 keys, a number row, five thumb keys and a knob on each
half), with MX switches in hotswap sockets, surface-mount diodes, two Pro Micro style controllers (Adafruit KB2040,
an RP2040 Pro Micro clone, or a classic ATmega32U4 Pro Micro), QMK firmware, a TRRS cable, two EC11 knobs, and
optional OLED screens and LEDs.

- Parts with shop links: [PARTS.md](PARTS.md)
- Starter keymap: [keymaps/starter](keymaps/starter) (with screens), [keymaps/starter_noscreen](keymaps/starter_noscreen) (no screens)
- Ready-made firmware: [firmware](firmware)
- The Sofle itself (by Josef Adamcik; RGB version by Dane Evans; MIT licence): https://github.com/josefadamcik/SofleKeyboard
  The official RGB build guide: https://josefadamcik.github.io/SofleKeyboard/build_guide_rgb.html

## 1. What the Sofle RGB v2.1 is

- Designed by Josef Adamcik, open source (MIT). It borrows ideas from the Lily58 and the Corne. The RGB version was
  made by Dane Evans.
- Each half: four rows of six keys in staggered columns, then a row of five thumb keys (the inner two angled toward
  your thumb), and a spot for a knob on the inner edge, between the screen and the thumb keys.
- **Check the version.** The board is marked near the thumb keys: **Sofle RGB v2.1, Dane Evans**. The earlier v2.0
  had a missing connection that stopped most of the underglow from working; v2.1 fixed it.
- MX switches in hotswap sockets, and a Pro Micro style controller.
- **Keyhive's Sofle RGB** is a changed version. It needs different firmware and a different guide, so these steps
  won't match it.

## 2. Get the boards

- **Kit:** sellers on AliExpress and eBay sell Sofle RGB kits with the boards and the small parts. Some include
  plates, screens and knobs, some don't, so read the list. See [PARTS.md](PARTS.md).
- **Check the listing:** it should say **Sofle RGB**, **MX** and **v2.1**. The Sofle Choc is a different board, for
  low-profile switches. Some listings sell one half at a time: get a left and a right, or two of the same board.
- **Make your own:** the design files are in the Sofle repository (folder `Sofle_RGB`). Order **two boards**: both
  halves are the same board. Add a top plate and a bottom plate for each half, in FR4 or acrylic.

## 3. Parts

Everything, with quantities for both halves and shop links: [PARTS.md](PARTS.md). In short: 58 MX hotswap sockets,
60 diodes (one per key plus one per knob, because pressing the knob works like a key), 58 MX switches and keycaps
with a number row, 2 controllers, 4 low-profile socket strips and 48 pins, 2 TRRS jacks and a cable, 2 reset
buttons, 2 EC11 encoders with push switch and 2 knob caps, and the case hardware. Optional: 2 screens with socket
strips, and 72 LEDs.

**Cheap RP2040 clones:** some batches have a few pins that don't work. Test every key before you close the case.

## 4. One board, two halves

Both boards are exactly the same, so decide before you solder anything which board is the left half and which face
of each board is its front.

1. Lay the two boards side by side, like a keyboard on your desk.
2. Turn each one so the controller area is at the top, on the inside edge, and the thumb keys are at the bottom.
   One of the boards has to be flipped over to do that.
3. The face pointing up on each board is now the **front** of that half. Mark it with a small piece of tape.
4. **The rule for the whole build:**
   - **Back:** diodes, hotswap sockets, underglow LEDs.
   - **Front:** TRRS jack, reset button, screen socket, controller, knob.
5. Every board has both sets of outlines printed on both faces, so the tape is what keeps you from building two
   left halves.

## 5. Diodes (back)

30 per half: 29 for the keys and **one for the knob**. 1N4148W in SOD-123, usually marked T4.

1. A diode only works one way round. It has a line printed on one end, and each diode outline on the board has an
   arrow. **The line goes on the end the arrow points to.**
2. Tin one pad, hold the diode with tweezers, touch that pad again so it sticks. Check it's straight and pointing
   the right way, then solder the other end.
3. **The knob's diode is easy to miss:** it sits just above the knob outline, on the inner edge.
4. When they're all on, look along each column: every line should point the same way as its outline.

## 6. The front: jack, reset button and screen socket

Flip each half to its front.

1. **TRRS jack** (MJ-4PP-9, 4 pins): on the inner edge, below the controller area, its opening facing out over the
   edge of the board. Push the pins through, hold it flat (masking tape helps), solder on the back.
2. **Reset button:** just above the jack. Solder its two pins on the back.
3. **Screen socket** (only with screens): the 4-pin socket strip, just below the controller outline. Solder one pin,
   check it stands straight, then solder the rest.
4. **Screen jumpers** (only with screens): just above the screen socket there are four tiny pairs of pads. Join each
   pair with a blob of solder, so all four are bridged. **Front only.** Because the board works both ways round,
   these jumpers tell it which side the screen is on. Do this **before the controller goes on**: it covers them.
5. Leave the two small resistor spots and the two single pads next to them (R1, R2, P1, P2) empty. They're not
   needed for this build.
6. Same on the other half.

## 7. Flash the controllers before mounting

The controllers mount face down, so the BOOT button ends up facing the board. Flash first.

In QMK this board is `sofle/rev1` (the name covers v2 and the RGB version too). It was designed for the original
Pro Micro, so an RP2040 board needs the `CONVERT_TO` setting.

1. Set up QMK: https://docs.qmk.fm/newbs_getting_started
2. Copy [keymaps/starter](keymaps/starter) (or `starter_noscreen`) to `keyboards/sofle/keymaps/` in your QMK folder.
3. Compile:
   - Adafruit KB2040: `qmk compile -kb sofle/rev1 -km starter -e CONVERT_TO=kb2040`
   - Unbranded RP2040 Pro Micro clone: `qmk compile -kb sofle/rev1 -km starter -e CONVERT_TO=rp2040_ce`
   - Other RP2040 boards: your board's value from https://docs.qmk.fm/feature_converters
   - Classic ATmega32U4 Pro Micro: `qmk compile -kb sofle/rev1 -km starter` (no CONVERT_TO)
4. Flash each controller on its own: hold BOOT, plug in USB, drag the `.uf2` onto the **RPI-RP2** drive.
   The drive disappears and the controller restarts as a keyboard. Then the second one.
5. Classic Pro Micro: no drive. Use QMK Toolbox (https://github.com/qmk/qmk_toolbox) or `qmk flash`, and press reset twice to start.

Or skip compiling and flash a ready-made file from [firmware](firmware).

The starter keymap turns on double-tap reset, the screens, the knobs and the LEDs, and sets the **USB half as the
left half**, so one file works for both controllers. **Always plug the USB cable into the left half.**

## 8. Mount the controllers (front)

1. **Face down:** chip side toward the board, the side with the pin labels facing up, USB port toward the top edge.
   That's the same on both halves, because both halves are built on their own front.
2. The board has two sets of holes for the controller pins. **Use the two rows inside the outline on the front.**
3. This build uses **low-profile socket strips** (Mill-Max), so the controller can come out later: solder the two
   socket strips into the front.
4. Push the thin pins through the controller and into the sockets. Solder them on the controller side and trim flush.
5. To get back to the bootloader later, press the reset button on the board twice, quickly. The drive shows up
   again and you can drop in a new file.

## 9. Optional: the screens

0.91 inch, 128x32, 4-pin OLED modules. The keyboard works fine without them.

1. Push the screen's loose 4-pin strip into the socket on the board, long ends down.
2. Lay the screen on top, facing up, so it covers the controller. Its four holes drop over the pins.
3. Hold it down with a finger while you solder (it tends to lift). Solder one pin, check the screen sits level, then the other three.
4. **Pin order:** on most screens the pins read **GND, VCC, SCL, SDA**. A few cheap screens swap GND and VCC; those
   won't work here, so check the labels before you solder.
5. **Fit both screens, or neither** (a tip from the Sofle guide): with a screen on only one half, typing can lag.
   No screens at all? Flash the no-screen firmware ([keymaps/starter_noscreen](keymaps/starter_noscreen), or the
   `_noscreen` files in [firmware](firmware)).

## 10. Test before the LEDs, sockets and knobs

It's much easier to find a problem at this stage.

1. Plug the TRRS cable in between the halves first, then the USB cable into the left half.
   **Never plug or unplug the TRRS cable while USB is connected.**
2. Open a key tester in your browser. There are no sockets yet, so test on the bare pads: on the back, touch
   tweezers across the two pads where each socket will go. Each key should show up once.
   With screens, the left screen shows the layer and the lock keys.
3. One dead key: its diode (wrong way round, or one end not soldered).
   A dead half: the TRRS jack or the cable.
   A dark screen: its four jumpers.
   A whole column or row dead on a cheap RP2040 clone: it may be one of the bad pins. Swap the controller.

## 11. Optional: LEDs (the hardest part)

The keyboard works exactly the same without lights. On a first build you can skip this section, finish the
keyboard, and come back later.

**SK6812MINI** (plain MINI, no legs, the same kind as the Corne Chocolate in episode 5). **36 per half**, in three groups:
- **29 under the keys.**
- **6 underglow:** they sit flat on four pads on the back and shine down onto the desk.
- **1 indicator** on the front, below the screen. The starter keymap uses it to show the layer.

### The LED jumpers

Three small rows of three pads tell the board which groups you've fitted: **Light Sel**, **Backlight enable** and
**Ind bypass** (indicator bypass). The pads aren't numbered on the board: **pad 1 is the square pad**, pad 2 is the
middle one, pad 3 is the other end. The starter keymap expects all three groups. For all of them, on each half:

| Jumper | Join |
|---|---|
| Light Sel | 2-3 (middle pad to pad 3) |
| Backlight enable | 1-2 (pad 1 to the middle pad) |
| Ind bypass | 2-3 (middle pad to pad 3) |

Only some of the groups? The official guide has a table for every mix:
https://josefadamcik.github.io/SofleKeyboard/build_guide_rgb.html

### Soldering them

1. **Start with the underglow and the indicator.** They're easier and good practice. Put flux on the pads, place
   the LED, and heat a pad for a few seconds before you touch the LED's contact and add solder.
2. **Key LEDs:** each sits inside a small rectangular hole in the board, light facing the front. Lay the board flat
   on the table, front down, and drop the LED into the hole from the back. Solder each contact to the pad next to
   it with a small bead of solder that bridges the gap.
3. **Orientation:** two common versions of this LED number their corners differently, so go by the **shape of the
   pads** underneath, not the corner mark. Do one LED first and test it before you do the rest.
4. **Heat:** these LEDs really don't like it. Keep the iron at about **240 °C**, use plenty of flux, and keep each
   touch to a few seconds.
5. The LEDs pass their signal along a chain: **the indicator first, then the underglow, then the keys.** If the
   lights stop partway along, check the first dark one and the one just before it: soldered wrong, turned the wrong
   way, or damaged by heat.

## 12. Hotswap sockets (back)

29 per half. **Kailh MX** sockets (CPG151101, the same as the Corne in episode 4).

1. Each socket has two plastic pegs that drop into holes in the board, so it fits one way only. Every key spot has
   **two sets of peg holes**, because the board works both ways round: use the set that matches the socket outline
   on the back.
2. Place all the sockets on one half first. Then solder each one: hold it flat with a finger, heat one metal tab
   and the pad under it, and feed in solder until it flows across. Then the other tab.
3. Check every socket sits perfectly flat (a crooked socket makes a crooked switch), and keep solder out of the
   socket openings: that's where the switch pins go.

## 13. The knobs

They go in last, because they're big and get in the way of everything else.

1. One spot per half, on the **front**, on the inner edge, below the TRRS jack. Fit both, just one, or none.
2. The **EC11** encoder has three pins on one side (for turning), two on the other (for pressing), and two wide
   metal tabs. It only fits one way.
3. Push it in from the front until it sits flat, and solder all the pins on the back. The wide tabs just hold it in
   place, so they don't need perfect joints, but solder them too.
4. **Test:** plug in the keyboard and turn the left knob: the volume on your computer should change. Press it: the
   sound mutes. If it turns the wrong way, that's a keymap setting, not a soldering problem: swap the two keycodes
   for that knob in `encoder_map` in [keymaps/starter/keymap.c](keymaps/starter/keymap.c).
5. The top plate has an opening around each knob, so the plate slides over it. Put the knob cap on at the very end.

## 14. Switches and the case

Hardware for the whole keyboard: **10 x M2 7 mm standoffs** (plates), **4 x M2 standoffs** (screen covers),
**about 30 x M2 x 4 mm screws**, 8 rubber feet, a USB-C cable that carries data.
The Sofle's designer used 6 mm plate standoffs and says that worked well. 7 mm leaves more room under the board:
with 6 mm, the gap under the board is smaller than the 1.85 mm-tall hotswap sockets.

1. **Screen covers first** (if you fitted screens): screw two standoffs into the two small holes near the screen, on
   the front of each half, then screw the clear cover on top (the cover file is `oled_cover.svg` in the Sofle
   repository, folder `Sofle_RGB/Case`).
2. **Top plate and switches.**
   - **Way 1 (the Sofle guide's):** screw the standoffs to the top plate first. Clip a switch into each corner of the
     plate, line them up over their sockets, and press the plate down until those switches seat. Support the board
     from below so the sockets don't pop off. Then press the rest in from the front, one at a time. Each should go
     in easily; if one pushes back, pull it out and check its pins.
   - **Way 2:** clip all 29 switches into the plate, then press the whole plate onto the board in one go. It works,
     but it's hard to feel when one pin isn't going in, so check every pin is straight and press down evenly, a
     little at a time.
3. Turn the half over. Screw the bottom plate onto the standoffs and add the rubber feet.
4. Push the knob caps onto the shafts.

### Case options and sound

- Plates can be FR4 (circuit board material) or clear or smoked acrylic.
- There are 3D-printed Sofle cases too (see [PARTS.md](PARTS.md)). Pick one made for the **Sofle RGB**, with a
  **TRRS opening** and **room for the knob**. Added underglow? An acrylic bottom or a case with holes lets the light through.
- FR4 plates sound brighter; acrylic and printed cases sound deeper and softer. A split keyboard is smaller and
  lighter than a full-size one, so it sounds lighter. That's normal.

## Keycaps and the starter keymap

- Keycaps: 58 with a number row. **The two wide (1.5u) ones go on the innermost, angled thumb keys.**
- Base: close to a normal keyboard. Number row with Esc on the far left and Backspace on the far right; Tab, Ctrl
  and Shift down the left edge; backslash, quote and Shift down the right edge.
- Thumbs: left, from the outside in: GUI (system key), Alt, Ctrl, Lower, Enter. Right, from the inside out: Space,
  Raise, Ctrl, Alt, GUI.
- Hold **Lower**: symbols, and the number row becomes F1-F12.
- Hold **Raise**: arrows, Home, End, Page Up, Page Down (and Insert, Delete).
- Hold **both**: media keys, the LED keys and the bootloader key.
- Knobs: the left one turns the volume (press: mute); the right one scrolls the page (press: play/pause).
- Every key and both knobs can be changed: edit [keymaps/starter/keymap.c](keymaps/starter/keymap.c) and compile again.
- **Bootloader trick:** hold the top outer key on a half (Esc on the left, Backspace on the right) while you plug
  that half in on its own, and its controller goes straight to the bootloader. Handy, because the BOOT button now
  faces the board.
- **Wireless?** This board was made for a cable. The **Aurora Sofle** by splitkb has a spot for a battery and a power
  switch (see [PARTS.md](PARTS.md)). Wireless builds are covered in episodes 2 and 5.

## Five mistakes to avoid

1. Building two left halves on the same face of the board.
2. Forgetting the diode for the knob.
3. Too much heat on the LEDs.
4. A screen on only one half.
5. Unplugging the TRRS cable while USB is connected.
