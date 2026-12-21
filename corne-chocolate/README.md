# Corne Chocolate v2.1, wired: build steps

Written steps for episode 5: the official low-profile Corne, **Corne Chocolate v2.1** by foostan (42 keys, or 36
with the outer columns snapped off), with Kailh Choc v1 switches in hotswap sockets, surface-mount diodes, two
Pro Micro style controllers (Adafruit KB2040, an RP2040 Pro Micro clone, or a classic ATmega32U4 Pro Micro), QMK
firmware, a TRRS cable, and optional OLED screens and LEDs. An optional wireless version (nice!nano, ZMK) is at the end.

- Parts with shop links: [PARTS.md](PARTS.md)
- Starter keymap: [keymaps/starter](keymaps/starter) (42 keys), [keymaps/starter36](keymaps/starter36) (36 keys)
- Ready-made firmware: [firmware](firmware)
- Wireless (ZMK starter config): [wireless](wireless)
- The Corne itself (PCB and plate files, by foostan, MIT licence): https://github.com/foostan/crkbd
  The original Chocolate build guide: https://github.com/foostan/crkbd/blob/main/docs/corne-chocolate/v2/buildguide_en.md

## 1. Get the boards

- **Kit:** a few sellers on AliExpress and eBay sell Corne low-profile v2.1 kits with the boards and the small parts.
  Some include plates, some don't. See [PARTS.md](PARTS.md).
- **Check the listing:** it should say **Chocolate** or **low profile**, **v2** (v2.1), and **Pro Micro**. Newer Choc
  Corne boards are v3 and v4: good boards, but the steps are different, so they won't match this guide.
- **Make your own:** the Chocolate's design files are in the Corne repository (tag `v3-final`, folder
  `corne-chocolate`; the repo's `corne-chocolate-v2.1.0` release is where its gerber zips are published, so check
  there first). Order **two boards**: both halves
  are the same board. Add a top plate and a bottom plate for each half, in FR4 or acrylic (the plate files are in the
  repo's `plates/pcb` folder: `top` and `bottom` for 6 columns, `top-mini` and `bottom-mini` for 5 columns).
- Switches: **Choc v1 only** (PG1350, two round legs). Not Choc v2, not MX.

## 2. One board, two halves

Both boards are exactly the same, so decide before you solder anything which board is the left half and which face
of each board is its front.

1. Lay the two boards side by side, like a keyboard on your desk.
2. Turn each one so the controller area is at the top, on the inside edge. One of the boards has to be flipped over to do that.
3. The face pointing up on each board is now the **front** of that half. Mark it with a small piece of tape.
4. **The rule for the whole build:**
   - **Back:** diodes, hotswap sockets (and the LEDs, see step 9).
   - **Front:** TRRS jack, reset button, screen socket, controller.
   - Switches go in from the front at the very end.
5. Every board has both sets of outlines printed on both faces, so the tape is what keeps you from mixing them up.

## 3. Optional: snap off the outer column (36 keys)

Skip this for all 42 keys.

1. The outer column on each half sits behind a long, thin slot, held on by three tiny joints. It's made to break off.
2. Do it **now**, before any parts go on.
3. Score the joints on both faces with a craft knife.
4. Hold the board flat on the edge of a table with the outer column hanging over, then bend it down firmly, once.
5. Smooth the edge with a file.
6. Two things change: the standard plates are for six columns, so use **five-column plates** (`top-mini` /
   `bottom-mini`) or a five-column case, and flash the **36-key keymap** ([keymaps/starter36](keymaps/starter36)).

## 4. Diodes (back)

21 per half (18 with the outer column off). 1N4148W in SOD-123, usually marked T4.

1. **They must go on the back.** On the front they sit under the top plate and push it up.
2. A diode only works one way round: match the line on the diode to the line on the board's diode outline.
3. Tin one pad, hold the diode with tweezers, touch that pad again so it sticks. Check it's straight and the right
   way round, then solder the other end.
4. When they're all on, look along each row: every line should point the same way as its outline.

## 5. The front: jack, reset button, screen socket and jumpers

Flip each half to its front.

1. **TRRS jack** (MJ-4PP-9, 4 pins): on the inner edge, its opening facing out over the edge of the board. Push the
   pins through, hold it flat (masking tape helps), solder on the back.
2. **Reset button:** next to the jack. Solder its two pins on the back.
3. **Screen socket** (only with screens): the 4-pin socket strip, just below the controller outline. Solder one pin,
   check it stands straight, then solder the rest.
4. **Screen jumpers** (only with screens): above the screen socket there are four tiny pairs of pads. Join each pair
   with a blob of solder, so all four are bridged. **Front only.** Because the board is used both ways round, these
   jumpers tell it which side the screen is on. If one won't bridge, add a little more solder or a touch of flux.
5. Leave **R1, R2, P1 and P2** empty. They're not needed for this build.
6. Same on the other half.

## 6. Flash the controllers before mounting

The controllers mount face down, so the BOOT button ends up facing the board. Flash first.

In QMK this board is `crkbd/rev1`, the same as the Corne v3, so episode 4's starter keymap works without changes.

1. Set up QMK: https://docs.qmk.fm/newbs_getting_started
2. Copy [keymaps/starter](keymaps/starter) (or `starter36`) to `keyboards/crkbd/keymaps/` in your QMK folder.
3. Compile:
   - Adafruit KB2040: `qmk compile -kb crkbd/rev1 -km starter -e CONVERT_TO=kb2040`
   - Unbranded RP2040 Pro Micro clone: `qmk compile -kb crkbd/rev1 -km starter -e CONVERT_TO=rp2040_ce`
   - Other RP2040 boards: your board's value from https://docs.qmk.fm/feature_converters
   - Classic ATmega32U4 Pro Micro (what this board was designed for): `qmk compile -kb crkbd/rev1 -km starter` (no CONVERT_TO)
4. Flash each controller on its own: hold BOOT, plug in USB, drag the `.uf2` onto the **RPI-RP2** drive.
   The drive disappears and the controller restarts as a keyboard. Then the second one.
5. Classic Pro Micro: no drive. Use QMK Toolbox (https://github.com/qmk/qmk_toolbox) or `qmk flash`, and press reset twice to start.

Or skip compiling and flash a ready-made file from [firmware](firmware).

The starter keymap turns on double-tap reset, the screens and the LEDs, and sets the **USB half as the left half**,
so one file works for both controllers. **Always plug the USB cable into the left half.**

## 7. Mount the controllers (front)

1. **Face down:** chip side toward the board, the side with the pin labels facing up, USB port toward the top edge.
2. The original guide solders the controller straight onto pin headers. This build uses **low-profile socket strips**
   (Mill-Max), so the controller can come out later: solder the two socket strips into the two rows of holes, on the front.
3. Push the thin pins through the controller and into the sockets. Solder them on the controller side and trim flush.
4. To get back to the bootloader later, press the reset button on the board twice, quickly.

## 8. Optional: the screens

0.91 inch, 128x32, 4-pin OLED modules. The keyboard works fine without them.

1. Push the screen's loose 4-pin strip into the socket on the board, long ends down.
2. Lay the screen on top, facing up, so it covers the controller. Its four holes drop over the pins.
3. Hold it down with a finger while you solder (it tends to lift). Solder one pin, check the screen sits level, then the other three.
4. **Pin order:** on most screens the pins read **GND, VCC, SCL, SDA**. A few cheap screens swap GND and VCC; those
   won't work here, so check the labels before you solder.

## 9. Test before the LEDs and sockets

1. Plug the TRRS cable in between the halves first, then the USB cable into the left half. Test with both halves
   connected, so the jacks and the cable get tested too. **Never plug or unplug the TRRS cable while USB is connected.**
2. There are no sockets yet, so test on the bare pads: on the back, touch tweezers across the two pads where each
   socket will go. With screens, the left screen shows each key as you press it. Or use a key tester in your browser.
3. One dead key: its diode (wrong way round, or one end not soldered).
   A dead half: the TRRS jack or the cable.
   A dark screen: its four jumpers.
   Four columns dead on a cheap RP2040 clone: a known bad batch (dead pins). Swap the controller.

## 10. Optional: LEDs (the hardest part)

The keyboard works exactly the same without lights. They can also go in later, even after the switches, so a first
build can skip this section, finish the keyboard, and come back.

**SK6812MINI** (plain MINI, 3.5 mm square, **not** the MINI-E from episode 4). No legs: the contacts are on the body.
27 per half, numbered: **1-6 underglow**, **7-27 under the keys**.

1. **Underglow (1-6):** each sits flat on four pads on the back and shines down onto the desk.
2. **Key LEDs (7-27):** each sits inside a small rectangular hole in the board, light facing the front. Drop it into
   the hole from the back, so its contacts end up level with the pads on the edge of the hole. Solder each contact to
   the pad next to it with a small bead of solder that bridges the gap.
3. **Orientation:** each LED has one marked corner. Match it to the mark printed next to its pads. On the underglow,
   the direction changes between number 3 and number 4, so check each one.
4. **Heat:** these LEDs really don't like it. Keep the iron at **220-270 °C**, keep each touch short, and work on two
   LEDs at a time, then let them cool before you move on.
5. The LEDs pass their signal along the chain in number order. If they only light up halfway, check the first dark
   one and the one just before it: soldered wrong, turned the wrong way, or damaged by heat.
6. The outer column's key LEDs are the last three in each half's chain, so a snapped-off column doesn't stop the rest.

## 11. Hotswap sockets (back)

21 per half (18 with the outer column off). **Kailh Choc** sockets (CPG135001, same as the Sweep in episode 1).
The wide thumb key uses the same socket.

1. Put solder on **both pads of every socket first**, and make it a generous amount. It's hard to add more later.
2. Set the socket in place: its plastic pegs drop into the holes, so it fits one way only.
3. Press it flat against the board with tweezers or a finger, and heat each metal tab until the solder underneath
   melts and flows onto it. Keep pressing until the solder sets.
4. Check every socket sits perfectly flat (a crooked socket makes a crooked switch), and keep solder out of the socket
   openings: that's where the switch legs go.

## 12. Switches and the case

Hardware for the whole keyboard: **10 x M2 4.5 mm standoffs** (plates), **4 x M2 9 mm standoffs** (screen covers),
**28 x M2 x 4 mm screws**, 8 rubber feet, a USB-C cable that carries data.

1. **Screen covers first** (if you fitted screens): two 9 mm standoffs on the front of each half, next to the screen,
   then the clear cover on top.
2. **Top plate and switches.** Choc switches clip into the plate first.
   - **Way 1 (the guide's):** clip a switch into each corner of the plate, line them up over their sockets, and press
     the plate down until they seat. Support the board from below so the sockets don't pop off. Then press the rest in
     from the front, one at a time. Each should go in easily; if one pushes back, pull it out and check its legs.
   - **Way 2:** clip all 21 switches into the plate and press the whole plate onto the board. It works, but it's hard
     to feel when one leg isn't going in, so check every leg is straight and press down evenly.
3. Turn the half over. Screw the 4.5 mm standoffs to the top plate through the board, and screw the bottom plate onto them.
4. Rubber feet. Tip from the original guide: run a black marker along the plate edges; the stack looks much cleaner.

### Case options and sound

- Plates can be FR4 (circuit board material) or clear or smoked acrylic.
- There are 3D-printed cases for the Corne Chocolate too (see [PARTS.md](PARTS.md)). Pick one made for the
  **low-profile** version, with a **TRRS opening**, and a **screen window** if you fitted screens. Snapped off the
  outer column? Pick a **five-column** version. Added underglow? An acrylic bottom or a case with holes lets the light through.
- FR4 plates sound brighter; acrylic and printed cases sound softer. A low-profile split is thin and light, so it
  sounds light. That's normal.

## 13. Optional: going wireless

The board was made for a cable, so it has no spot for a battery or a power switch. But it takes any Pro Micro style
controller, so you can swap the KB2040 for a **nice!nano v2** and run **ZMK**, like the wireless Sweep in episode 2.

1. **Power:** the cleanest way is a **battery backpack**, a small add-on board between the nice!nano and the keyboard
   on the same pins, with a power switch and a small plug for the battery. The other way: a battery with a short lead
   and a JST plug, and a small inline switch in the wire. **Don't solder the battery straight onto the nice!nano**: you
   couldn't turn it off or unplug it.
2. **Battery:** a **301230** LiPo (about 100-110 mAh) is the usual pick. Check where it will fit before you buy plates:
   the guide's plate stack is only 4.5 mm tall, so a **3D-printed case with a battery pocket** is the easier choice.
3. **Leave the LEDs out.** These LEDs use power even when they're off; all 54 would drain the battery in hours.
   The screens work in ZMK, but they cost battery too.
4. **No TRRS:** you don't need the jacks or the cable. The halves talk over Bluetooth.
5. **Firmware:** ZMK needs one file for each half. Build them from [wireless](wireless) with GitHub Actions.
   Double-press reset on the board and the nice!nano shows up as a **NICENANO** drive. Drag the left file onto the
   left half and the right file onto the right half. Then pair the left half with your computer.

The wireless parts are in the "Wireless" section of [PARTS.md](PARTS.md).

## Keycaps and the starter keymap

- Choc keycaps: 40 at 1u and two at 1.5u. **The two wide ones go on the inner thumb keys.**
  This board spaces the keys like a normal keyboard (19 mm), so any Choc v1 keycaps fit, with a slightly wider gap.
- Base: QWERTY, with Shift, Alt, Ctrl and GUI under the home row (mirrored).
- Outer columns (42 keys): Tab, Ctrl, Shift on the left; Backspace, quote, Shift on the right.
- Thumbs, left to right: Esc, Tab (hold: symbols), Enter | Space, Backspace (hold: numbers and arrows), Delete.
- Hold both layer thumbs: function keys, media keys, the LED keys and the bootloader key.
- Every key can be changed: edit [keymaps/starter/keymap.c](keymaps/starter/keymap.c) and compile again.

## Five mistakes to avoid

1. Building both halves on the same face of the board.
2. Diodes on the front, where they lift the top plate.
3. Too much heat on the LEDs.
4. Forgetting the screen jumpers.
5. Unplugging the TRRS cable while USB is connected.
