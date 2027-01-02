# Totem, wireless: build steps

Written steps for episode 9: the original **TOTEM**, version **0.3** (38 keys), with Kailh Choc v1 switches in hotswap sockets, two Seeed XIAO nRF52840
controllers, a small battery and a power switch in each half, and ZMK firmware. No cable between the halves. The wired version is in step 16.

- Parts with shop links: [PARTS.md](PARTS.md)
- Starter keymap: [keymaps/starter](keymaps/starter)
- Ready-made firmware: [firmware](firmware). It compiles without errors, but it hasn't been tried on a real board yet.
- My ZMK setup (copy it and GitHub builds the firmware): https://github.com/Symyon/zmk-config-totem
- The Totem was designed by GEIST, licence CERN-OHL-P v2: https://github.com/GEIGEIGEIST/TOTEM
- The designer's own build guide, with photos: https://github.com/GEIGEIGEIST/TOTEM/blob/main/docs/buildguide.md

**The hard part first:** the controllers are soldered flat onto the board, with no sockets under them. So you flash them and test them **before** they go on.

## 1. What the Totem is

- Each half has five columns with three keys in each. The two outer columns are tilted a little. There's one extra pinky key next to the bottom row, and
  three thumb keys along a curve.
- It takes **Kailh Choc v1** switches, the low-profile kind. The keys sit closer together than on a normal keyboard: 18 mm across and 17 mm down.
- No screens, no knobs and no lights, so there's very little to drain the battery.

## 2. The other Totem boards

The steps and the firmware files here are for the **original, version 0.3**. "REVISION 0.3" is printed on the back.

- **TOTEMX:** the same 38 keys for normal MX switches, so it's a bit bigger. Same controllers, same firmware. You order the boards from the design files yourself.
- **TOTEM Plus 1:** Choc switches and one more pinky key on each half, 40 keys. You order these boards yourself too.
- **Ready-made:** some shops sell the Totem already built, if you don't want to solder.

Links: [PARTS.md](PARTS.md#other-totem-boards).

## 3. Get the boards

- **Kit (the easy way):** KeebSupply, the shop the designer links to, sells a wireless and a wired version. You get the boards with the diodes already soldered,
  the controllers, the small parts and a printed case. You add the switches, the keycaps and the batteries.
  - KeebSupply's guide says its kits arrive with Vial on the controllers, and that the controller with the **yellow dot is the left one**. For these steps, flash
    the wireless controllers with the files from step 10.
- **Order your own:** the design files are in the Totem repository. The board is in the folder `PCB`, and the case is in the folder `case`. For this build take the
  case files marked **BLE**. Both halves come on one single board, joined by two small bridges, so **one board is a whole keyboard**.

## 4. Parts

Everything, with quantities for both halves and shop links: [PARTS.md](PARTS.md). In short: 2 XIAO nRF52840, 38 Choc hotswap sockets, 38 Choc v1 switches and
keycaps, 38 diodes (only for bare boards), 2 power switches, 2 reset buttons, 2 batteries, the printed case with 8 standoffs, 16 screws and 8 rubber feet, a USB-C data
cable (two make testing easier), and flux.

## 5. Split the board

If your boards came as one piece, start here. In a kit they may be separate already.

1. Two small bridges join the halves, each with a row of tiny holes. Hold a half in each hand and bend one bridge until it breaks. Then do the other one, and snap
   the leftover pieces off.
2. File the small bumps flat, so the board fits the case. **Wear a mask.** Dust from circuit boards is bad for your lungs.
3. Find the front and the back. The big **TOTEM** letters are on the **back**. On the front there are two rows of seven pads in the top outer corner. That's where the controller goes.
4. The left and the right half are different boards, so you can't mix them up.
5. **The rule for the whole build:** the hotswap sockets go on the **back**. Everything else goes on the **front**.

## 6. Diodes (front)

Skip this step if they're on your boards already. 19 per half, 1N4148W in the SOD-123 package.

1. Eighteen sit in a neat block along the inner edge. The last one is on its own, right above the outer pinky key. It's easy to forget, so **do that one first**.
2. A diode only works one way round. It has a thin line at one end. On the board, each spot has a triangle that points at a bar. **The line goes on the side with the bar.**
3. In the big block the bar is always at the **top**. On the single one the bar is on the **outer** side, away from the other keys.
4. Put a little solder on one pad. Hold the diode with tweezers, touch that pad again, and the diode sticks. Check that it's straight and points the right way, then
   solder the other end.

## 7. Hotswap sockets (back)

19 per half. Turn the board over.

1. **A Choc socket fits into these holes two ways, and only one is right.** Look at the printed outline: it has the same crooked shape as the socket. When the socket
   covers the outline exactly, it's right. One end of the socket has its corners cut off, so match that end too. If it's turned around, you still see a piece of the
   outline next to it. The key would work, but the bottom of the case has a cutout for every socket, and a turned one can hit the edge.
2. Put some solder on one pad. Set the socket in place and press it down with tweezers. Heat that pad again until the socket drops flat against the board. Then solder the
   other side.
3. Look at the board from the side. Every socket should sit flat, with no gap.
4. Keep solder out of the two openings. That's where the switch pins go.

## 8. Power switch and reset button (front, top edge)

**Power switch,** next to the controller's pads, where the board says **PWR**:

1. Its two tiny pegs drop into two holes. The slider points out over the edge.
2. Put a little solder on one of the big outer pads. Hold the switch in place and heat that pad again. Check that it's flat, then solder the other big pad and the
   three small legs. Be quick: the slider is plastic, and it can melt.
3. **On both halves, seen from the front, left is on and right is off.** There's a filled dot printed on the on side.

**Reset button,** near the inner corner:

1. Push it in from the front, with the button facing out over the edge. It sits very close to the edge, so check that it stands straight.
2. Solder its four legs on the back, and **cut them short**. There's very little room in the case.
3. In the corner next to it there are holes for a cable jack. **Leave them empty.** They're for the wired version.

## 9. The ZMK firmware

You don't install anything.

- **Quick way:** download the ready-made files from [firmware](firmware). One for the left half, one for the right half, and one called `settings_reset`, which you
  only need if something goes wrong.
- **To change the keymap:** make your own copy of https://github.com/Symyon/zmk-config-totem on GitHub and edit `config/totem.keymap`. GitHub builds new files for free. When
  it's done, open the **Actions** tab and download them.
- **For small changes** there's ZMK Studio, in step 17.

## 10. Flash and test the controllers

Do both controllers now, **before you solder them**. If they came in a kit, they may have some firmware on them already. Flash them anyway, so they match these steps.

1. Plug the first one into your computer. Next to the USB port there's a tiny reset button. Press it **twice, quickly**, with a fingernail or a toothpick.
2. A new drive appears, with **XIAO** in its name. Drag `totem_left.uf2` onto it. The drive disappears and the controller restarts. Your computer may complain that the
   drive was removed. That's normal.
3. Put a small piece of tape on it and write an **L**.
4. Do the second one with `totem_right.uf2`, and mark it with an **R**.
5. **Check:** keep the left one plugged in and open the Bluetooth settings on your computer. You should see a keyboard called **Totem**. The right one won't show up
   there, because it only talks to the left one. If its drive appeared and the file copied, it's fine.

## 11. Solder the controllers (front)

This step needs the most care. You can't easily undo it.

1. Each controller goes in the outer corner, with its **metal cover facing up** and the **USB port pointing outward**, over the side edge. L on the left half, R on the right half.
2. It has seven half-round pads along each side. Each one should line up with a pad on the board. It has to lie **completely flat**, or the case won't close. Hold it
   down with tape and check all fourteen pads.
3. Add flux along both sides. Solder one corner. Look again, then solder the opposite corner. Then do the rest: touch the board and the controller at the same time with
   the tip of the iron, and then add a little solder.
4. Each joint should look like a small ramp from the board up to the controller. No two joints may touch.
5. **Turn the board over.** There are two small openings behind the controller, and through them you can see a few round pads. **Three of them matter:**
   - **RST** connects your reset button.
   - **BT+** and **BT-** connect the battery.
6. Put plenty of flux in each opening. Hold the tip where the pad on the controller meets the ring on the board, and let the solder flow across both.
7. **BT+ and BT- are only 2 mm apart. If they touch, the battery is shorted.** Look closely, and if you have a multimeter, check that they're not connected.

## 12. Test, before the battery goes in

1. Plug the left half into your computer. Plug the right half into any USB power, like a second port or a phone charger. It only needs the power: it talks to the left half
   over Bluetooth. The power switches don't matter yet.
2. Open a key tester in your browser. On the back, touch tweezers across the **two metal ends of each hotswap socket**. Each one should type a key: 19 on the left, 19 on
   the right.
3. Tap the home row keys quickly. If you hold them, they act as Shift, Alt, Control or the system key. Escape and the thumb keys don't all type a letter, so watch the key
   names on the tester.
4. If something doesn't work:
   - **One key:** its diode, or the solder on its socket.
   - **A whole row or column:** one of the joints on the controller. Heat it again with some flux.
   - **Nothing from the right half:** give it a few seconds. Still silent? Flash `settings_reset.uf2` onto both halves, and then the normal files again.
5. Press each reset button twice. The drive should appear. If it doesn't, the **RST** pad on the back needs more solder.

## 13. The battery

1. **Unplug both halves.** Turn both power switches **off** (to the right), and leave them there until the battery is in.
2. Below the middle column there's a little face printed on the board. The eyes are two holes, and that's where the battery goes. There's a **+** below one eye and a **-**
   below the other. On both halves, plus is the eye on the **outer** side.
3. **Don't trust the wire colors.** Check with a multimeter which wire is plus. It's usually red.
4. The battery sits right below the face, next to the first thumb key, so the wires only need to reach a couple of centimeters. **Cut them one at a time**, so the
   scissors never touch both wires at once. Strip the ends and put a little solder on them.
5. Solder the minus wire first, then the plus wire. Push each wire in from the front, solder it on the back, and trim the ends short.
6. Lay the battery flat in the empty space, and bend the wires flat, because there's very little room above them. If you want to tape the battery down, put the tape at the
   **side**, not on top. The case fits it almost exactly.
7. Switch it on. With no USB cable, the left half should still connect to your computer. If nothing happens, switch it off and check the BT pads behind the controller.

**Battery rules:** don't bend it, squeeze it or poke it. If one gets hot or swells up, stop using it. **Never plug a TRRS cable into a Totem that has batteries.** It can
damage the board.

## 14. Switches and the case

1. **Standoffs:** turn the top part over. Near the edges there are four tubes. Slide a standoff into one, hold it in with a finger, and add a screw from the other side.
   Then do the other three.
2. **The board:** lay it into the top part from below. The standoffs go through the four big holes in the board. Check that the USB port, the power switch and the reset button
   line up with their openings, and that no battery wire gets pinched.
3. **The first two switches:** put them in opposite corners. Check that their pins are straight, and press each one through the plate, into its socket. Keep a finger behind
   the socket while you press, so you don't push it off the board. Now the board can't move anymore.
4. **The other seventeen:** add them one at a time.
   - Another way: put all the switches into the top part first, and then press the board onto their pins. It's quick, but it's hard to see if one pin bends, so check
     every pin first.
5. **Close it up:** lay the bottom part on. Every socket should fit into a cutout. Add four screws, and **don't force them**. The case is printed, and it can crack.
6. Stick the rubber feet into the four round spots, and press on the keycaps.

## 15. Case options

- **Resin or nylon:** resin is smooth, but it scratches more easily. Nylon is rougher and tougher in a bag. If you order the prints yourself, the company may warn you about thin
  walls. The designer got that warning too, and it worked out fine.
- **Tenting:** there's also a bottom part with room for small folding feet, the kind made for laptops. They tilt each half by 13 or 20 degrees, and the keyboard gets about 4 mm taller.
- **No case:** put rubber feet on the back and keep metal things away from it. The battery is out in the open like that, so I wouldn't put it in a bag.
- **Sound:** a thick printed case sounds deeper. A bare board sounds thin and clicky. A small split keyboard will always sound lighter than a big one.

## 16. The wired version

The same board, and most of the build stays the same. What changes:

- **Controllers:** two **XIAO RP2040**. They have no Bluetooth.
- **Leave out** the battery and the power switch. Leave those spots empty.
- **Add** two TRRS jacks and a TRRS cable. The jack goes on the **front**, in the inner corner, with its opening facing the top edge. Push it in, hold it with
  tape, solder it on the back, and cut the legs short.
- **Behind the controller** you only need the **RST** pad.
- **Firmware:** QMK instead of ZMK. The designer has ready-made files, one for the left and one for the right:
  https://github.com/GEIGEIGEIST/TOTEM/tree/main/firmware/QMK . Hold the button marked **B** while you plug the controller in, and drag the file onto the drive. The files in
  this folder's [firmware](firmware) are for the wireless build only.
- **Changing keys:** use the Vial app: https://get.vial.today
- **Case:** take the files marked **USB**. They have a hole for the jack.
- **Cable order:** always plug in the TRRS cable first, then the USB cable. **Never pull the TRRS cable out while the keyboard is running.**

## 17. Pairing, keymap and charging

**Pairing:** switch on both halves, look for **Totem** in your Bluetooth settings, and connect.

**The starter keymap** is the same idea as the wireless Sweep from episode 2, with four more keys. All layers as tables: [keymaps/starter](keymaps/starter).

- The letters are where you know them. The home row keys do two jobs: tap for a letter, hold for Shift, Alt, Control or the system key.
- Outer pinky keys: Escape on the left, semicolon on the right.
- Left thumb: system key, Tab, Enter. Right thumb: Space, Backspace, Delete.
- Hold **Tab** for symbols. Hold **Backspace** for numbers and arrows. Hold **both** for function keys, volume and Bluetooth. There, J, K and L switch between three devices.

**Changing a key:** plug in the left half and open ZMK Studio in a Chrome-based browser: https://zmk.studio . Hold Tab and Backspace, and press **M** to unlock it.

**Charging:** plug a cable into each half. **The power switch has to be on.** When it's off, the battery isn't connected, so it doesn't charge.

**Sleep:** after 30 minutes without typing the keyboard goes to sleep. Press any key to wake it up.

## Common mistakes

1. Soldering a controller before you flash and test it.
2. Forgetting the pads behind it.
3. Turning a hotswap socket the wrong way round.
4. Swapping the battery wires.
5. Charging with the switch off.

## Credits

TOTEM by GEIST, copyright 2022, CERN Open Hardware Licence Version 2, Permissive: https://github.com/GEIGEIGEIST/TOTEM . ZMK firmware: https://zmk.dev
