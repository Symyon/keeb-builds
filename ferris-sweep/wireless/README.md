# Ferris Sweep (Bling LP), wireless: build steps

Written steps for episode 2: the same Ferris Sweep Bling LP as [the wired build](../README.md), made wireless with
two nice!nano v2 controllers (or SuperMini nRF52840 clones), a small battery and a power switch in each half,
and ZMK firmware. The halves talk to each other over Bluetooth, so there's no TRRS cable.

- Parts with shop links: [PARTS.md](PARTS.md)
- My ZMK config (copy it and GitHub builds the firmware): https://github.com/Symyon/zmk-config-ferris-sweep
- Starter keymap: [keymaps/starter](keymaps/starter)
- Ready-made firmware: [firmware](firmware)
- The Sweep itself (PCB files, by David Barr, based on Pierre Chevalier's Ferris): https://github.com/davidphilipbarr/Sweep

## What changes from the wired build

- **Stays:** the board, the hotswap sockets, the switches, the keycaps, the controller socket strips, the reset buttons.
- **Changes:** the controllers become nice!nano v2 (Bluetooth and a battery charger built in); each half gets a 301230
  battery and an MSK-12C02 power switch; the firmware is ZMK instead of QMK.
- **Goes away:** the TRRS jacks and cable.

## 1. Converting the wired Sweep (skip if you're starting fresh)

1. Unplug USB and the TRRS cable.
2. Rock each controller out of its socket strips gently, a little from each end in turn, so the pins don't bend.
3. The socket strips and hotswap sockets stay on the board. Take out the few switches next to the controller so you have room.
4. The TRRS jacks can stay soldered on. They do nothing now. **Never plug a cable into them again.**
5. Carry on from step 3.

## 2. Starting fresh: sockets and reset button

Do these as in [the wired build](../README.md), steps 1 to 3:

1. Solder the 34 Choc hotswap sockets on the back: one tab on every socket, check they sit flat, then the second tabs.
2. Fit the reset button on the front. On a nice!nano it matters more: **two quick presses of reset open the bootloader**.
3. Skip the TRRS jacks. Leave those holes empty.

## 3. Power switch (back, top edge)

1. It goes on the back, at the top edge, where the board says **Power**. The slider points out over the edge.
2. Its two plastic pegs drop into two holes, which line it up.
3. Tin one corner pad. Hold the switch flat with tweezers and touch that pad again so it sticks.
4. Check it's straight and flat, then solder the other three corners and the three small legs.
5. Go easy with the heat: the body is plastic, and if it melts the slider gets stiff. A second or two per pad.
6. Same on the other half.

## 4. Battery (front, under the controller)

1. On the front, under where the controller sits, there are two small holes marked **B+** and **B-**.
2. **Don't trust the wire colours.** Find the positive wire with a multimeter.
3. If the battery has a plug, cut it off **one wire at a time** so the two wires can never touch.
4. Strip a few millimetres from each wire and tin them.
5. Push the positive wire into **B+** and the negative wire into **B-** from the front. Solder on the back and trim.
6. Wrap the battery in Kapton tape. Stick it to the board with a thin piece of foam tape, lying flat between the two socket strips.

**Battery rules:** never let the two wires touch; never puncture, bend or squeeze the battery; if one ever swells, stop using it.

## 5. Mount the nice!nanos (front)

1. Same as before: **face down**, chip and parts toward the board, USB port at the top edge.
2. Use the **taller pins** (see PARTS.md, part 5). The thin pins from episode 1 leave about 2.4 mm under the controller,
   and the battery is 3.0 mm thick.
3. Push the pins through the nice!nano and into the socket strips. **Before you solder, check the height:** the
   controller must sit above the battery without pressing on it.
4. Solder the pins on top of the controller and trim them flush.
5. Converting? The old pins stay soldered to the old controllers. These pins are new.

## 6. Firmware

You don't install anything: GitHub builds ZMK for you.

**Easy way: copy my config.**

1. Open https://github.com/Symyon/zmk-config-ferris-sweep and make your own copy (Fork, or Use this template).
2. In your copy, open the **Actions** tab. If it asks, turn workflows on, then run **Build ZMK firmware** (or push any change).
3. When the build finishes, open it and download the **firmware** file at the bottom. Inside are three files:
   - `ferris_sweep_left` for the left half
   - `ferris_sweep_right` for the right half
   - `settings_reset`, only needed if something goes wrong (step 8)

Change the keymap in `config/cradio.keymap`, push, and GitHub builds it again.

**Rather not touch GitHub?** Flash the ready-made files in [firmware](firmware).

**Setting up your own config?** In ZMK the Sweep is called **Cradio**. Choose the **nice!nano v2** board and the
**Cradio/Sweep** shield. My config is pinned to ZMK v0.3, where the board name is `nice_nano_v2`.

## 7. Flash

There's no BOOT button to reach, so you can flash with the controllers already mounted.

1. Plug USB into the **left** half and press its reset button **twice, quickly**. A drive called **NICENANO** appears.
2. Drag the **left** file onto it. The drive disappears and the half restarts.
3. Do the same on the right half with the **right** file.
4. Mixed them up? Nothing breaks, but the halves won't work together. Just flash them again.
5. **SuperMini clone:** it shows the same NICENANO drive and flashes the same way. After flashing, switch it off and on
   once with the power switch, so it sleeps properly and saves battery.

## 8. Pair

1. Unplug USB and switch both halves on. The halves find each other by themselves.
2. The **left** half is in charge (the central). Your computer connects to it; the right half talks only to the left.
3. Open Bluetooth on your computer and pair the keyboard called **Cradio**.
4. The starter keymap remembers three devices. Hold **Tab and Backspace together** for the function layer, then use
   the Bluetooth keys to pick device 1, 2 or 3, or to forget the current one.

**If the halves stop talking to each other:** flash `settings_reset` onto both halves, flash the normal files again,
switch both halves on at the same time, then remove the keyboard from your computer's Bluetooth list and pair it fresh.

## 9. Test before switches

1. With both halves on and paired, open a key tester.
2. Touch each socket's two contacts with tweezers. 17 on the left, 17 on the right.
3. One dead key: that socket or that pin. A whole dead half: check the power switch and the battery wires.
4. Plug that half into USB. Works on the cable but not on battery? It's the battery side.
5. Right half drops out now and then? In `config/cradio.conf`, remove the `#` before
   `CONFIG_BT_CTLR_TX_PWR_PLUS_8=y` to raise the Bluetooth power, and build again.

## 10. Switches, keycaps and keymap

- Switches, keycaps and feet go in as before (press each switch straight down, support the socket from behind).
- The keymap is the episode 1 starter: letters with home-row mods, numbers and arrows on one thumb, symbols on the other,
  function keys when you hold both. Wireless adds Bluetooth device keys, USB/Bluetooth output toggle, the Studio unlock
  key, and a bootloader key in the bottom outer corner of each half (in ZMK each half restarts on its own).
  See [keymaps/starter](keymaps/starter).
- **ZMK Studio:** change the keymap without building anything. Plug the left half into USB, open https://zmk.studio in
  a Chrome-based browser, press the unlock key, change keys and press Save. It's stored on the keyboard.

## 11. Charging and battery life

- Charge over USB. **The power switch has to be on**: when it's off, the battery is disconnected and won't charge.
- About two hours for a 110 mAh battery. With no lights and no screen it lasts for weeks; many people charge about once
  a month. The left half usually runs down first.

## 12. Bare, plate or case

- **Bare board** or **bottom plate** from episode 1 still work. Keep metal away from the controllers: a metal plate
  can weaken the Bluetooth signal.
- **Three-piece printed case** for the wireless Bling LP, by VOID: https://www.printables.com/model/1095542-sweep-bling-lp
  Top frame, switch plate and bottom, held with 16 M2 screws. The battery sits inside, under the controller. Check where
  your power switch lands before you print it.

## Five mistakes to avoid

1. Battery wires on the wrong holes.
2. Pins so short that the controller presses on the battery.
3. Mixing up the left and right firmware files.
4. Charging with the power switch off.
5. Connecting the halves with a cable.
