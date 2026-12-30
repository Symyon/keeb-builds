# Lily58 Pro, wired: build steps

Written steps for episode 8: the **Lily58 Pro** (58 keys, a full number row, four thumb keys on each half), with MX switches in
hotswap sockets, surface-mount diodes, two Pro Micro style controllers (Adafruit KB2040, an RP2040 Pro Micro clone, or a classic
ATmega32U4 Pro Micro), QMK firmware, a TRRS cable, and optional OLED screens and underglow. The same board also takes low-profile
Choc switches: see step 15.

- Parts with shop links: [PARTS.md](PARTS.md)
- Starter keymap: [keymaps/starter](keymaps/starter) (with screens), [keymaps/starter_noscreen](keymaps/starter_noscreen) (no screens)
- Ready-made firmware: [firmware](firmware). It compiles without errors, but it hasn't been tried on a real board yet.
- The Lily58 was designed by Naoki Katahira (kata0510), MIT licence: https://github.com/kata0510/Lily58
- The designer's own build guide: https://github.com/kata0510/Lily58/blob/master/Pro/Doc/buildguide_en.md

## 1. Which Lily58 this is

- Each half has four rows of six keys in staggered columns, one extra key on the inside next to the lower rows, and four thumb keys.
  Three thumb keys sit in a row. The last one is turned toward your thumb and can take a wider keycap.
- **Check the name.** The board says **Lily58 Pro** inside the controller outline, with a flower next to the name.
- The **Lite** version has no hotswap sockets: you solder the switches straight to the board. These steps don't match it.

## 2. The other Lily58 boards

Three more boards have the same 58-key layout. The steps and the firmware files here are for the **Pro**, not for these.

- **Typeractive wireless Lily58:** two nice!nanos and batteries, no cable between the halves, and most of the small parts already
  soldered. Pick it for wireless with very little soldering. MX version or Choc version. The Choc version is smaller and doesn't fit normal Lily58 cases.
- **Lily58L (Keycapsss):** a knob on each half, a light under every key, and underglow. MX only. Pick it if you liked the extras on the
  Sofle. It's a lot more soldering.
- **Aurora Lily58 (splitkb):** a spot for a knob, lights, and a power switch for a wireless build. It goes together a lot like the Kyria.

Links to all three: [PARTS.md](PARTS.md#other-lily58-boards).

## 3. Get the boards

- **Kit:** some come with the controllers, screens, sockets, diodes and cable. Others are just the two bare boards. Read the list
  before you order. Switches, keycaps and the case are usually extra.
- **The beekeeb kit comes with Sea-Picro controllers.** They have their own files in [firmware](firmware), and one difference: to open the
  bootloader, **hold** the reset button for more than a second instead of pressing it twice.
- **Order your own:** the design files are in the Lily58 repository, in the folder `Pro`. The board is in `Pro/PCB`, the plates are in
  `Pro/Case`. Order **two boards** (both halves use the same one), **two top plates** and **two bottom plates**.

## 4. Parts

Everything, with quantities for both halves and shop links: [PARTS.md](PARTS.md). In short: 58 MX hotswap sockets, 58 diodes, 58 MX
switches and keycaps with a number row, 2 controllers, 4 low-profile socket strips and 48 pins, 2 TRRS jacks and a cable, 2 reset
buttons, and the plates and case hardware. Optional: 2 screens with socket strips, and two short LED strips.

**Cheap RP2040 clones:** some batches have a few pins that don't work. Test every key before you close the case.

## 5. One board, two halves

Both boards are exactly the same, so you decide which one is the left half, before you solder anything.

1. Lay the two boards side by side, like a keyboard on your desk.
2. Turn each one so the controller area is at the top, on the inside edge. One of the boards has to be flipped over to do that.
3. The face pointing up on each board is now the **front** of that half.
4. **Check the flower next to the name.** On the front of the left half it's **above** the name. On the front of the right half it's **below** the name.
5. Mark the front of each board with a small piece of tape.
6. **The rule for the whole build:**
   - **Back:** diodes, hotswap sockets, underglow.
   - **Front:** TRRS jack, reset button, screen socket, controller.

Both faces have all the outlines printed on them, so the tape is what keeps you from building two left halves.

## 6. Diodes (back)

29 per half, one for every key. 1N4148W in the SOD-123 package.

1. A diode only works one way round. It has a thin line at one end. On the board, each diode has a triangle that points at a bar.
   **The line goes on the side with the bar.**
2. **Quick check:** the bar is always on the side nearest the controller. The one exception is the angled thumb key: there the bar is at the top.
3. Put a little solder on one pad. Hold the diode in place with tweezers, touch that pad again, and the diode sticks. Check that it's
   straight and pointing the right way, then solder the other end.
4. The tiny hole in the middle of each pad is normal. It joins the front and the back of the board.
5. When they're all on, look along each column: every line should be on the controller side.

## 7. The front: jack, reset button and screen socket

Flip each half to its front. The small parts are all in the top inner corner.

1. **TRRS jack:** in the corner, its opening facing the **top edge**, right next to the USB port. Push the pins through, hold it flat with
   tape, and solder the pins on the back.
2. **Leave R1, R2, P1 and P2 empty.** They're not needed for this build. On one face there's also a tiny jumper next to them. It's already joined,
   so leave that alone too.
3. **Reset button:** below those, on the inner edge. Solder its two legs on the back.
4. **Optional, only with screens: the screen socket.** The 4-pin socket strip goes just below the controller outline. Solder one pin, check that it
   stands straight, then solder the rest.
5. **Optional, only with screens: the four screen jumpers.** Inside the controller outline, near the bottom, there are four tiny pairs of pads.
   Join each pair with a small blob of solder. **On the front only**, and **before the controller goes on**, because the controller covers them.
   They tell the board which side the screen is on.

## 8. Flash the controllers before mounting

They mount face down, so once they're on, the BOOT button faces the board. Flash first.

In QMK this board is `lily58/rev1`. It was made for the original Pro Micro, so an RP2040 board needs the `CONVERT_TO` setting.

1. Set up QMK: https://docs.qmk.fm/newbs_getting_started
2. Copy [keymaps/starter](keymaps/starter) (or `starter_noscreen`) to `keyboards/lily58/keymaps/` in your QMK folder.
3. Compile:
   - Adafruit KB2040: `qmk compile -kb lily58/rev1 -km starter -e CONVERT_TO=kb2040`
   - Unbranded RP2040 Pro Micro clone: `qmk compile -kb lily58/rev1 -km starter -e CONVERT_TO=rp2040_ce`
   - Sea-Picro (beekeeb kit): `CONVERT_TO=promicro_rp2040` plus one extra line, see [firmware](firmware)
   - Classic ATmega32U4 Pro Micro: `qmk compile -kb lily58/rev1 -km starter` (no `CONVERT_TO`)
4. Flash each RP2040 controller on its own: hold BOOT, plug it in, and drag the `.uf2` onto the **RPI-RP2** drive. The drive disappears and the
   controller restarts as a keyboard. Then do the second one, with the same file.
5. Classic Pro Micro: no drive. Use QMK Toolbox (https://github.com/qmk/qmk_toolbox) or `qmk flash`, and press reset twice to start.

Or skip compiling and flash a ready-made file from [firmware](firmware).

The starter keymap turns on double-tap reset, the screens and the underglow. There's a second set of files without the screens. One file
works on both controllers, with one rule: **always plug the USB cable into the left half.**

## 9. Mount the controllers (front)

1. **Face down:** the chip side faces the board, the USB port points at the top edge. The same on both halves.
2. **Use the right set of holes.** There are two sets on each side, and they overlap: one for the left half, one for the right half. On the front
   there's a narrow white box on each side. **Use the row of holes inside each box.** The boxes are in a different place on each face, so always go
   by the front. Check this twice: in the wrong set, the power pin lands on ground, and that can damage the controller when you plug it in.
3. Push the two **low-profile socket strips** into the front and hold them down with tape. Turn the board over, solder one pin at each end, check
   that the strips are flat and straight, then solder the rest.
4. Put a strip of tape over each socket and push the thin pins through the tape into the holes. The tape keeps solder from running down
   into the sockets.
5. Lower the controller onto the pins, face down. Solder every pin on the controller and trim any that stick out. Lift the controller off, pull the
   tape away, and push it back in.
6. To get back to the bootloader later, press the reset button on the board twice, quickly. The drive shows up again and you can drop in a new file.
   On a Sea-Picro, hold the button for more than a second instead.

## 10. Optional: the screens

0.91 inch, 128x32, 4-pin OLED modules. The keyboard works fine without them.

1. The screen lies flat over the controller, facing up. The parts on its back are bare metal, so **cover the back with electrical tape or Kapton tape first**.
2. **Check the pin labels.** Seen from the front, with the pins at the bottom, left to right: **data (SDA), clock (SCL), power (VCC), ground (GND)**.
   Seen from the back: GND, VCC, SCL, SDA. A few cheap screens swap ground and power. Those won't work here.
3. Push the loose pins into the socket and lay the screen on top. Hold it down with a finger while you solder, because it tends to lift. Solder
   one pin, check that the screen sits level, then solder the other three.
4. **Fit both screens, or neither.** No screens? Use [keymaps/starter_noscreen](keymaps/starter_noscreen), or the `_noscreen` files in [firmware](firmware).

## 11. Test before the underglow and the hotswap sockets

It's much easier to find a problem at this stage.

1. Plug the TRRS cable in between the halves first, then the USB cable into the **left** half.
   **Never plug or unplug the TRRS cable while USB is connected.** It can damage a controller.
2. If a controller gets hot, or nothing happens at all, unplug it right away. Then check that it's in the right set of holes.
3. Open a key tester in your browser. On the back, touch tweezers across the **two upper pads** of each key, the ones for the MX socket.
   (On the angled thumb key it's the pair nearer the other thumb keys.) Each key should show up once. With screens, the left one shows the layer and the lock keys.
4. One dead key: its diode (the wrong way round, or one end not soldered).
   A dead half: the TRRS jack or the cable.
   A dark screen: its four jumpers.
   A whole column or row dead on a cheap clone: it may be one of the bad pins.

## 12. Optional: underglow (back)

The keyboard works exactly the same without lights, so on a first build you can skip this. The Pro has no lights of its own. It has three square
pads instead, between the screen and the keys, marked **GND**, **LED** and **VCC**, for a small strip that shines down onto the desk.

1. You need **six WS2812B LEDs per half**, on a thin, narrow strip: about 5 mm wide, with 100 LEDs or more to the meter. There's only about 2 mm of
   room between the board and the bottom plate.
2. Cut the strip across the copper pads, where it's marked. The wires go on the end **where the arrows start**.
3. Solder three short wires to that end: ground to **GND**, data to **LED**, plus to **VCC**. Push the wires in from the back and solder them.
4. **Where it goes:** on the back, between the second and the third row of keys. There are no diodes there. This spot was worked out from the design files,
   not tried, so lay the strip in place and check that the bottom plate still closes **before you stick it down**. Too tight? Use 8 mm standoffs for the plates.
5. **Power:** on an RP2040 controller the VCC pad gives 3.3 V, and these strips are made for 5 V. Many still light up, a bit dimmer, but it isn't
   guaranteed. A 5 V Pro Micro gives the full 5 V.
6. **Test:** hold Lower and Raise and press **Q** to turn the lights on or off. If only the first few light up, check the first dark one and the one just before it.
7. For the light to get out, you need a clear bottom plate or a case with holes.

## 13. Hotswap sockets (back)

29 per half.

1. **MX or Choc: this is where you choose.** Every key has two socket outlines, one above the other. The **upper one is for MX**, the lower one is for Choc.
   These steps use MX, so every socket goes in the upper outline. On the angled thumb key the outlines sit side by side: the MX one is nearer to the other thumb keys.
2. Each socket has two round plastic pegs that drop into two holes. There are a lot of holes around each key, so go by the outline: when the
   socket fills it and its two metal tabs lie on the two pads, it's right.
3. Hold the socket flat with tweezers, heat one tab and its pad together, and feed in solder until it flows across. Then do the other tab.
4. Every socket should sit flat against the board, with no gap. If one doesn't, heat the tab again and press it down. Keep solder out of the socket
   openings: that's where the switch pins go.

## 14. Switches and the case

For the whole keyboard: **10 x M2 7 mm standoffs** (plates), **28 short M2 screws**, 8 rubber feet, and with screens **4 more M2 standoffs** (10 to 14 mm) and
2 clear covers.

1. **With screens, start with the covers:** push two screws up from the back, through the two small holes below the controller. Thread a standoff onto each one.
   Lay the clear cover on top and add two more screws. The original guide uses 10 mm standoffs there. With socketed controllers they need to be longer, up to about 14 mm.
2. **Top plate:** screw the five 7 mm standoffs to its underside. They go right through the five large holes in the board, from the front to the back. So
   the board hangs between the two plates, and no screws hold it directly.
3. Clip two switches into the plate, in opposite corners. Check that their pins are straight, line them up over their sockets, and press the plate down until
   both seat. Keep a hand under the board, behind the sockets, so they don't get pushed off.
4. Press in the rest one at a time, from the front. If one pushes back, pull it out and check its pins.
   **Or** clip all 29 switches into the plate first and press the whole plate on in one go. It works, but it's hard to feel when one pin isn't going in, so
   check every pin first and press evenly, a little at a time.
5. Turn the half over. Lay the bottom plate on the ends of the five standoffs and add five screws. Stick on four rubber feet.

## 15. Case options and Choc switches

- **Plates:** the ones in the design files are circuit board material. The top plate has to be thin, so the switches can clip into it. The bottom plate can be
  clear acrylic, and then the underglow shines through.
- **3D-printed cases:** pick one that says **Pro**, and that matches your switches, MX or Choc.
- **Sound:** circuit board plates sound brighter, acrylic and printed cases deeper and softer. A split keyboard is smaller and lighter than a full-size one, so it
  sounds lighter too. That's normal.

### The low-profile version

The build is almost the same, and the firmware doesn't change. What changes:

- **Choc v1 switches**, **Choc hotswap sockets** in the lower outline of each key, and Choc keycaps.
- Shorter plate standoffs: **4 or 5 mm**, depending on the plate.
- A top plate made for Choc, because it has to be thinner.

You can solder both kinds of sockets to the same board and decide later. You can't mix the two in one case, because the switches sit at different heights.
Episode 5 shows Choc sockets and switches up close.

## 16. Keycaps and the starter keymap

- If you have two wide (1.5u) keycaps, they go on the angled thumb keys: Enter on the left, Space on the right. Normal ones fit there too.
- **Base:** close to a normal keyboard. Number row with Escape on the far left and Backspace on the far right. Tab, Control and Shift down the left edge;
  backslash, quote and Shift down the right edge. The two extra inner keys are the square brackets.
- **Thumbs:** left, from the outside in: GUI (system key), Alt, Lower, Enter. Right, from the inside out: Space, Raise, Control, Alt.
- Hold **Lower:** symbols, and the number row becomes F1 to F12.
- Hold **Raise:** arrows, Home, End, Page Up, Page Down.
- Hold **both:** media keys, the lights and the bootloader key.
- Every key can be changed: edit [keymaps/starter/keymap.c](keymaps/starter/keymap.c) and compile again.
- **Bootloader trick:** hold the top outer key on a half (Escape on the left, Backspace on the right) while you plug that half in on its own, and its controller
  goes straight to the bootloader.

## Common mistakes

1. Building two left halves on the same face of the board.
2. Putting the controller in the wrong set of holes.
3. Forgetting the four screen jumpers before the controller goes on.
4. A hotswap socket in the Choc outline on an MX build.
5. Unplugging the TRRS cable while USB is connected.
