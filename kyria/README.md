# Kyria rev3, wired: build steps

Written steps for episode 7: the **Kyria rev3** (50 positions: three rows of six keys and seven thumb positions on each
half), with MX switches in hotswap sockets, through-hole diodes, two Pro Micro style controllers (splitkb Liatris, Adafruit
KB2040, an RP2040 Pro Micro clone, or a classic ATmega32U4 Pro Micro), QMK firmware, a TRRS cable, two EC11 knobs, and
optional 128x64 OLED screens and LEDs. Tenting on tripods and a wireless build are covered at the end.

- Parts with shop links: [PARTS.md](PARTS.md)
- Starter keymap: [keymaps/starter](keymaps/starter)
- Ready-made firmware: [firmware](firmware)
- The Kyria was designed by Thomas Baart and is sold by splitkb: https://splitkb.com/products/kyria-rev3
- The shop's own build guide (it covers the Kyria rev3 too): https://docs.splitkb.com/product-guides/aurora-series/build-guide

## 1. Which Kyria this is

- **Check the version.** The board says **Kyria rev3.0** or **rev3.1** near the bottom outer corner. Both build the same way;
  3.1 tidied up the lights and some of the printing.
- **rev2** is older and sold out. **rev4** is the Halcyon Kyria: it comes already soldered and only needs a screwdriver,
  so these steps don't match it.

## 2. Get the kit

- The boards come as a kit from splitkb in the Netherlands, the only shop found that sells them. The board files aren't
  public, so you can't order this one from a board factory.
- The kit comes in three kinds: **MX hotswap** (these steps), Choc hotswap, and hand solder. You can't change later:
  the holes in the board are different.
- In the bag: a left and a right board, the diodes, the hotswap sockets, two TRRS jacks, two reset buttons, and a few
  resistors. You add the controllers, switches, keycaps, a TRRS cable, and a case.
- Ordering from outside Europe? Check the import charges for your country first.

## 3. Parts

Everything, with quantities for both halves and shop links: [PARTS.md](PARTS.md).

- **With a knob on each half (these steps): 48 switches and 48 keycaps**, all normal 1u size. Without knobs, 50 of each.
- **Keycaps:** the switches sit with their light opening at the top, and Cherry-profile keycaps can bump into the switch
  housing that way. Most other shapes (XDA, DSA and similar) are fine.
- **Knob caps:** no wider than 19 mm, or they rub on the keys next to them.
- **Cheap RP2040 clones:** some batches have a few pins that don't work. Test every key before you close the case.

## 4. Left, right, top and bottom

The two boards are different: one left, one right.

1. Look for two small hexagons near the bottom outer corner. One has a letter: **L** or **R**. The other has an arrow:
   **up means you're looking at the top, down means the bottom.** They're on both faces.
2. **The rule for the whole build:**
   - **Bottom:** diodes, hotswap sockets, all the LEDs.
   - **Top:** resistors, reset button, TRRS jack, screen socket, controller, knob.
3. **Choose where the knobs go.** On the bottom there are five spots marked with a white circle and a 1: the top outer
   corner, the bottom outer corner, the outer end of the thumb row, and the two upper thumb positions. One knob per half,
   in any of them. These steps and the starter keymap use the **outer end of the thumb row (SW25)** on both halves.
4. Put a small piece of tape on that spot, on the bottom of both boards. It reminds you **not to solder a hotswap socket there**.

## 5. Diodes (bottom)

25 per half, one for every position, **including the knob's** (pressing the knob works like a key). 1N4148, the glass kind
with a leg on each end.

1. A diode only works one way round. **The black line on the diode goes at the thick white line on the board, next to the
   square pad.**
2. Bend both legs down, about 7.5 mm apart (the same as the holes). Push them in from the bottom until the glass sits
   flat, then bend the legs outward a little on the other side.
3. Put in all 25, then check every one: black line at the square pad. The ones along the outer edge and in the thumb area
   sit sideways or at an angle, so go by the pad.
4. Turn the board over and solder the legs on the **top**. Clip each leg close to the joint, and hold on to it while you
   clip, because it can fly off. Keep the clipped legs: they can stand in for the thin controller pins.

## 6. The top: resistors, reset button, jack, screen socket

All on the inner edge.

1. **R1 and R2** (4.7 kΩ), only with screens. In from the top, either way round. Without screens, leave them out.
2. **Reset button** (RESET), right on the edge. It takes a little force. Solder all of its legs on the bottom; don't trim them.
3. **TRRS jack** (TRRS), its opening facing out over the edge. Tape it down, turn over, solder its four pins. The jack
   gets hot while you solder.
4. **Screen socket** (OLED), only with screens: the 4-pin strip just below the controller outline. Solder one pin, check it
   stands straight, then the other three.
5. Leave **BAT** and **PWR** empty: they're for a wireless build.

## 7. Flash the controllers before mounting

In QMK this board is `splitkb/kyria/rev3`.

1. Set up QMK: https://docs.qmk.fm/newbs_getting_started
2. Copy [keymaps/starter](keymaps/starter) to `keyboards/splitkb/kyria/keymaps/` in your QMK folder.
3. Compile:
   - splitkb Liatris: `qmk compile -kb splitkb/kyria/rev3 -km starter -e CONVERT_TO=liatris`
   - Adafruit KB2040: `qmk compile -kb splitkb/kyria/rev3 -km starter -e CONVERT_TO=kb2040`
   - Unbranded RP2040 Pro Micro clone: `qmk compile -kb splitkb/kyria/rev3 -km starter -e CONVERT_TO=rp2040_ce`
   - Classic ATmega32U4 Pro Micro: `qmk compile -kb splitkb/kyria/rev3 -km starter -e BOOTLOADER=caterina`
4. Flash each RP2040 controller on its own: hold BOOT, plug in USB, drag the `.uf2` onto the **RPI-RP2** drive. The drive
   disappears and the controller restarts as a keyboard. Then the second one, with the same file.
5. Classic Pro Micro: no drive. Use QMK Toolbox (https://github.com/qmk/qmk_toolbox) or `qmk flash`, and press reset twice to start.

Or skip compiling and flash a ready-made file from [firmware](firmware).

The left and right boards are wired differently at one pin and the firmware checks it, so **one file works on both halves
and the USB cable can go into either one.**

## 8. Mount the controllers (top)

1. **Face down:** the board says "chip faces keyboard" inside the outline. The side with the big chip points at the board,
   the USB port points at the top edge. The same on both halves.
2. Push the two **low-profile socket strips** into the top and hold them with tape. Turn over, solder one pin at each end,
   check that the strips are flat and straight, then solder the rest.
3. Put a strip of tape over each socket and push the thin pins through the tape into the holes. The tape stops solder from
   running down and joining the controller to the sockets for good.
4. Lower the controller onto the pins, face down. Solder every pin on the controller and trim what sticks out. Lift the
   controller off, pull the tape away, and push it back in.
5. To get back to the bootloader later, press the reset button on the edge twice, quickly.

## 9. Optional: the screens

0.96 inch, **128x64**, 4-pin OLED modules (the wide kind, not the thin one from the Corne and the Sofle).

1. The screen lies right on top of the controller, so **cover its back with electrical tape or Kapton tape**. The bare metal
   parts there could touch the controller's pins.
2. **Pin order: GND, VCC, SCL, SDA.** The square pad on the board is ground. A few cheap screens swap GND and VCC; those won't
   work here.
3. The screen's pins are a little too long for the socket. Trim about 1.5 mm off one pin and try it. When the plastic strip
   can sit flush on the socket, cut the other three to match. Leave **at least 4 mm**.
4. Push the screen into its socket, facing up. Leave the thin film on the glass until the cover goes on.

## 10. Test before the LEDs, sockets and knobs

1. Plug the TRRS cable in between the halves first, then the USB cable into either half.
   **Never plug or unplug the TRRS cable while USB is connected.** It can damage a controller.
2. Open a key tester in your browser. On the bottom, touch tweezers across the two big square pads of each position. Each
   key should show up once. The knob's spot is a key too: lift the tape, test it, and put the tape back.
   With screens, the half with the USB cable shows the layer and the lock keys.
3. One dead key: its diode (wrong way round, or a leg not soldered).
   A dead half: the TRRS jack or the cable.
   A dark screen: its four pins and the two resistors.
   A whole column or row dead: the controller's pins. On a cheap clone it may be one of the bad ones.

## 11. Optional: LEDs (bottom)

The keyboard works the same without lights. If you want them, do them now, while the bottom is still clear. Per half:
**6 WS2812B** for the underglow and **25 SK6812MINI-E**, one at every position.

1. **Underglow first** (marked RGB1 to RGB6). They sit flat on four pads. One corner of the LED is cut off: match it to the
   cut corner and the small dot on the board. On a rev3.0 right board, three of them are turned around compared with the
   others. That's correct, so follow the outline each time.
2. Tin one pad, place the LED, solder that corner. Move on and let it cool, then come back for the other three corners.
3. **Key LEDs** go in from the bottom too, **face down** in the opening above the middle of each key, so the light shines up
   through the board. One leg has an angled corner: match it to the angled pad.
4. **Heat:** iron around **320 °C**, short touches, one leg at a time.
5. The signal goes through the underglow first, then through every key. **The spot under the knob needs its LED too**, or every
   light after it stays dark.
6. Only the key LEDs, no underglow? Next to the controller, on the bottom, join the two tiny pads marked **JP2** with solder, on
   both halves. With underglow, leave JP2 open.
7. If the lights stop partway along, check the first dark one and the one just before it.

## 12. Hotswap sockets (bottom)

24 per half. **Skip the taped spot.**

1. The two round pegs drop into the two holes, and the metal tabs land on the two big square pads. If the socket covers the
   large hole in the middle, it's the wrong way round.
2. Hold it flat with tweezers, heat one tab and its pad together, and feed in solder until it flows across. Then the other tab.
3. Every socket should sit flat, with no gap. Keep solder out of the openings: that's where the switch pins go.

## 13. The knobs (top)

1. Take the tape off. The EC11 encoder goes in from the top. It has three pins on one side (turning), two on the other
   (pressing), and two wide metal tabs, so it only fits one way. Start with the three-pin side, then the other two, and press
   it down flat.
2. Turn over and solder all five pins. The wide tabs just hold it in place.
3. Test: the left knob changes the volume (press: mute), the right knob scrolls (press: play/pause). Wrong direction? That's
   a keymap setting: swap the two keycodes for that knob in `encoder_map` in [keymaps/starter/keymap.c](keymaps/starter/keymap.c).
4. Leave the knob caps off until the case is on.

## 14. Switches and the case

For the whole keyboard: **10 x M2 8 mm spacers** (plates), **4 x M2 12 mm spacers** (screen covers), about 30 short M2 screws,
12 rubber feet. The shop's case hardware kit has all of them.

1. **Screen covers first:** peel the film off the screen. Push two screws up through the two holes below the controller, from the
   bottom, and thread a 12 mm spacer onto each. Cover on top, two more screws. Tighten by hand, and stop when they grip.
2. **Top plate:** use a thin one, metal or circuit board material (FR4). A thick acrylic top plate holds the switches too high
   for the hotswap sockets. Peel the film off both sides of any acrylic parts.
3. Screw the five 8 mm spacers to the underside of the top plate. Clip two switches into opposite corners, check their pins,
   line them up over their sockets, and press the plate down until both seat. Keep a hand under the board, behind the sockets.
   The encoder comes up through its own opening.
4. Press in the rest one at a time. If one pushes back, pull it out and check its pins.
   Or clip all 24 into the plate first and press the whole plate on: check every pin first and press evenly, a little at a time.
5. Turn over, put the bottom plate on the spacers with five more screws, and stick on six rubber feet per half.
6. Push the knob caps onto their shafts.

### Case options and sound

- Top plate: circuit board material, aluminum or steel. Bottom plate: usually acrylic; clear or frosted lets the underglow through.
- 3D-printed cases exist too. Pick one that says **rev3**: the screw holes moved after rev2.
- Metal and circuit board plates sound brighter, printed cases softer. A foam sheet between the board and the plate takes some of
  the ring out. A split keyboard is smaller and lighter than a full-size one, so it sounds lighter. That's normal.

### Tenting

Each half can stand on a small camera tripod. You need a **tenting puck** per half and a bottom plate with a round opening for it.
The puck sits against the bottom of the board, inside the circle marked "tenting puck", and four short screws hold it from the
top. The shop's standard top plate has openings for those screws, so you can add it later.

## 15. Optional: going wireless

Different parts: two nice!nano controllers, a small battery, a power switch and a battery plug per half. No TRRS jacks or cable.

1. Solder the power switch where it says **PWR** and the battery plug where it says **BAT**, on the top, inside its outline.
2. **Check the polarity before you plug a battery in.** The board marks one side RED and +, the other BLACK and -. Not every battery is
   wired the same way, and the wrong way round can damage the board or start a fire.
3. A small flat battery of about 100 mAh fits between the board and a socketed controller. Try the fit before you solder the
   controller sockets.
4. Leave the LEDs out: they drain a small battery very quickly. The screens work, but cost battery too.
5. Firmware is **ZMK**: https://zmk.dev/docs/user-setup . The shields are `kyria_rev3_left` and `kyria_rev3_right`, one file per half. Double-press
   reset and the nice!nano shows up as a drive. Then pair the **left** half with your computer.

## Keycaps and the starter keymap

- All 48 keycaps are 1u, so any of them fits anywhere.
- Base: letters where you'd expect them. Left edge: Tab, Escape (hold: Ctrl), Shift. Right edge: Backspace, quote, Shift.
- Thumbs: left, from the outside in: knob, GUI (system key), Lower, Enter, Alt. Right, from the inside out: Ctrl, Space, Raise,
  Menu, knob. The four upper thumb keys, left to right: `[` `-` `=` `]`.
- Hold **Lower**: numbers and symbols. Hold **Raise**: arrows, Home, End, Page Up, Page Down.
- Hold **both**: F1 to F12, media keys, the lights and the bootloader key.
- **Bootloader trick:** hold the top outer key on a half (Tab on the left, Backspace on the right) while you plug that half in on its own.

## Five mistakes to avoid

1. A diode with its black line at the round pad.
2. A hotswap socket in the spot where the knob goes.
3. A screen with no tape on its back.
4. No LED under the knob: most of the lights on that half stay dark.
5. Unplugging the TRRS cable while USB is connected.
