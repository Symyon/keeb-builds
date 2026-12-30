# Parts list: Lily58 Pro, MX hotswap, wired (episode 8)

Quantities are for the whole keyboard, both halves. Clean links, no referral tags.
AliExpress and eBay first, Amazon as backup. Listings, prices and stock change, so check each one before you order. Prices here were read on 2026-12-29.

**Check every board listing says Lily58 Pro.** The Lite has no hotswap sockets, and boards sold as Lily58L, Lily58 RGB or Aurora Lily58 are different builds.

## 1. The boards: a kit, bare boards, or your own

**Qty:** 1 kit, or 2 boards (both halves use the same one). **Check:** what the listing includes. Switches, keycaps and the case are usually extra.
- beekeeb, Lily58 Pro MX kit, wired, USD 66: both boards, 2 Sea-Picro RP2040 controllers, 2 screens, 4 controller socket strips with pins, 58 MX sockets, 58 diodes,
  2 TRRS jacks, a TRRS cable, 2 reset buttons:
  https://shop.beekeeb.com/products/lily58-pro-lily-58-mx-pg1511-kailh-choc-pg1350-hotswap-split-ergonomic-mechanical-keyboard-pcb-kit
  - Use the **seapicro** files in [firmware](firmware). To open the bootloader on these controllers, hold reset for more than a second instead of
    pressing it twice: https://joshajohnson.com/sea-picro/
- beekeeb, bare Lily58 Pro board set, no components, USD 30:
  https://shop.beekeeb.com/products/lily58-pro-lily-58-mx-choc-split-ergonomic-diy-mechanical-keyboard-pcb-set
- AliExpress search: https://www.aliexpress.com/w/wholesale-lily-58-pro-pcb.html
- eBay search: https://www.ebay.com/sch/i.html?_nkw=lily58+pro+pcb
- Keycapsss (Germany), pick the **Pro** option, not the MX one (that's the Lily58L): https://keycapsss.com/keyboard-parts/pcb/71/lily58-pro-split-keyboard-pcb
- Make your own: https://github.com/kata0510/Lily58 (MIT licence), folder `Pro`: the board is in `Pro/PCB`, the plates are in `Pro/Case`.

## 2. MX hotswap sockets: Kailh CPG151101 (full number CPG151101S11)

**Qty:** 58 + a few spares. **Check:** MX sockets, not Choc sockets (CPG135001). The same ones as the Corne (episode 4) and the Sofle (episode 6).
- AliExpress: https://www.aliexpress.us/item/3256805961019213.html
- eBay search: https://www.ebay.com/sch/i.html?_nkw=kailh+mx+hotswap+socket+cpg151101
- Amazon.com, 50 pcs (two packs): https://www.amazon.com/dp/B0BVH6M5FP

## 3. Diodes: 1N4148W, SOD-123, surface mount

**Qty:** 58 + spares (a 100 pack). **Check:** SOD-123. The kind with long legs doesn't fit this board.
- AliExpress, 100 pcs: https://www.aliexpress.com/i/32854082527.html
- eBay search: https://www.ebay.com/sch/i.html?_nkw=1n4148w+sod-123
- Amazon.com, Bridgold 100 pcs: https://www.amazon.com/dp/B0H93DJCNK

## 4. MX switches and keycaps

**Qty:** 58 switches, any feel. **Check:** avoid switches listed as "thin pins".
- AliExpress, Akko 45-pc packs (you need two): https://www.aliexpress.us/item/3256807074300198.html
- eBay search: https://www.ebay.com/sch/i.html?_nkw=mx+switches+5+pin+45+pcs
- Amazon.com, Akko Starlit: https://www.amazon.com/dp/B0DRJCM34Q

**Keycaps, qty:** 58, with a number row: 56 normal (1u), and 2 that can be 1.5u for the angled thumb keys. Normal ones fit there too.
**Check:** the set covers 58 keys, and has two 1.5u caps if you want them.
- AliExpress, XDA set for split boards: https://www.aliexpress.com/item/1005005787350441.html
- eBay search, XDA PBT 142 keys: https://www.ebay.com/sch/i.html?_nkw=xda+pbt+keycaps+142
- Amazon.com, XDA 142 keys: https://www.amazon.com/dp/B06XSHK528

## 5. Controllers

**Qty:** 2, both the same kind. **Check:** Pro Micro size and pin layout.
- Cheaper: RP2040 Pro Micro clone, USB-C (firmware setting `rp2040_ce`; some batches have a few pins that don't work, so test every key):
  https://www.aliexpress.us/item/3256806781060135.html ; eBay search: https://www.ebay.com/sch/i.html?_nkw=rp2040+pro+micro+type-c
- Classic ATmega32U4 Pro Micro, 5 V 16 MHz, USB-C (what this board was designed for): https://www.aliexpress.us/item/3256808464524967.html
- Adafruit KB2040 (the controller in the video): https://www.adafruit.com/product/5302 ; Amazon.com: https://www.amazon.com/dp/B09PZMFQ7K

## 6. Low-profile controller sockets and pins

**Qty:** 4 x 12-pin socket strips + 48 thin pins (2 sets). **Check:** the option with pins. One set is enough for one controller.
- splitkb, Mill-Max low-profile sockets, "Set of Sockets with Pins", EUR 6.60 before tax per set: https://splitkb.com/products/mill-max-low-profile-sockets

## 7. TRRS jacks, TRRS cable, reset buttons

**TRRS jacks, qty:** 2. **Check:** the small 4-pole MJ-4PP-9, with 4 through-hole pins, the same jack as the Corne. Many shops sell their 4-pin jacks as PJ-320A. That
name alone doesn't promise a fit, so pick one listed for the Lily58, or use the ones from a kit.
- Keebmaker, 4-pin through-hole TRRS jack, listed as compatible with the Corne, Lily58 and Sofle, USD 0.49: https://keebmaker.com/products/trrs-jack-4-pin-through-hole
- eBay search: https://www.ebay.com/sch/i.html?_nkw=pj-320a+trrs+jack

**TRRS cable, qty:** 1. **Check:** 4-pole, male to male.
- AliExpress, coiled: https://www.aliexpress.us/item/3256803906015038.html
- eBay search: https://www.ebay.com/sch/i.html?_nkw=trrs+3.5mm+4+pole+male+to+male+cable
- Amazon.com, 1 m coiled: https://www.amazon.com/dp/B0GMXZRNGY

**Reset buttons, qty:** 2. **Check:** small tact switch with 2 through-hole legs, 6.5 mm apart.
- AliExpress search: https://www.aliexpress.us/w/wholesale-tactile-switch-2-pin.html
- eBay search: https://www.ebay.com/sch/i.html?_nkw=tactile+switch+2+pin+6x3.5mm

## 8. Screens (optional): 0.91 inch OLED, 128x32, 4 pins

**Qty:** 2 screens (both or neither) + two 4-pin socket strips + electrical or Kapton tape for their backs.
**Check:** seen from the front, with the pins at the bottom, they read **SDA, SCL, VCC, GND** from left to right (from the back: GND, VCC, SCL, SDA). Screens with GND and
VCC swapped won't work here. Pick the option with loose pins if there is one.
- AliExpress: https://www.aliexpress.com/i/32894145479.html
- eBay search: https://www.ebay.com/sch/i.html?_nkw=0.91+oled+128x32+i2c
- Amazon.com, Teyleten 5 pcs: https://www.amazon.com/dp/B08ZY4YBHL
- 4-pin sockets: AliExpress, single-row female headers, pick 4P: https://www.aliexpress.com/item/32970948352.html

## 9. Underglow (optional): a narrow WS2812B strip

**Qty:** two pieces of 6 LEDs + some thin wire. One meter is far more than enough.
**Check:** WS2812B, **5 V**, about **5 mm wide**, 100 LEDs or more to the meter, bare (no silicone sleeve). There's only about 2 mm of room under the board.
- AliExpress, 5 mm WS2812B strip (pick 100 LEDs/m or more): https://www.aliexpress.us/item/3256806552820025.html
- eBay search: https://www.ebay.com/sch/i.html?_nkw=ws2812b+strip+5mm+wide+5v
- SuperLightingLED, 5 mm WS2812 strip, 5 V, 160 LEDs/m, 1 m, from USD 6.99:
  https://www.superlightingled.com/mini-5mm-ws2812-smd-2020-rgb-led-addressable-strip-light-1-meter-p-6049.html

## 10. Plates or a case

**Qty:** 2 top plates + 2 bottom plates, or a case for both halves. With screens, 2 clear screen covers.
**Check:** it says Lily58 **Pro** and **MX**. The top plate has to be thin, so the switches can clip in. For underglow, a clear bottom plate or a case with holes.
- Order the plates from the design files (`Pro/Case` in the Lily58 repository), circuit board material.
- eBay search: https://www.ebay.com/sch/i.html?_nkw=lily58+case
- beekeeb, 3D-printed case for the Lily58 Pro MX, with screen covers, spacers, screws and feet, USD 45:
  https://shop.beekeeb.com/products/allium58-mx-3d-printed-keyboard-case-copy
- beekeeb, carbon fiber top with a 3D-printed bottom, for the Lily58 Pro MX, same extras, USD 58: https://shop.beekeeb.com/products/allium58-mx-3d-printed-case
- Print it yourself: "Lily58 Pro flush case" on MakerWorld (free, made for circuit board top plates and standoffs; check its notes for your switches and
  the openings before you print): https://makerworld.com/models/893478

## 11. Case hardware and USB cable

**Qty:** 10 x M2 **7 mm** standoffs (plates), 4 x M2 standoffs for the screen covers, 28 short M2 screws, 8 rubber feet, 1 USB-C cable that carries data.
**Check:** the cover standoffs are **10 mm** in the original guide. With socketed controllers get longer ones, up to about **14 mm**: measure from the board to the top of your
screen. If the underglow strip is too tight, use 8 mm for the plates.
- AliExpress, M2 female to female brass standoffs, 3 to 50 mm: https://www.aliexpress.us/item/2251832718469363.html
- eBay searches: 7 mm standoffs https://www.ebay.com/sch/i.html?_nkw=M2+7mm+brass+standoff+female+female ; 14 mm standoffs
  https://www.ebay.com/sch/i.html?_nkw=M2+14mm+brass+standoff+female+female ; screws https://www.ebay.com/sch/i.html?_nkw=m2+x+4mm+screw
- keeb.io, M2 standoffs (7, 8, 10, 12, 14 mm and more) and screws (4 mm and more), USD 3.49 per 25: https://keeb.io/products/m2-screws-and-standoffs
- Rubber feet: AliExpress, 10 mm clear, 100 pcs: https://www.aliexpress.com/item/1005011827194063.html
- USB-C data cable: Amazon.com, Anker USB-C to USB-C, 2-pack: https://www.amazon.com/dp/B088NRLMPV

## Building the low-profile (Choc) version instead

**What changes:** 58 Choc v1 switches, 58 Choc hotswap sockets (CPG135001), Choc keycaps, a top plate made for Choc, and 4 or 5 mm plate standoffs. The boards and the
firmware stay the same.
- Choc sockets, switches and keycaps: parts 2 and 4 of the [Corne Chocolate parts list](../corne-chocolate/PARTS.md). You need 58 of each here.
- beekeeb, Lily58 Pro Choc kit, wired, USD 66: https://shop.beekeeb.com/products/lily58-pro-choc-split-keyboard-diy-kit-rp2040-wired
- beekeeb, 3D-printed case for the Lily58 Pro Choc, USD 45: https://shop.beekeeb.com/products/allium58-choc-3d-printed-keyboard-case

## Other Lily58 boards

Different builds with their own guides. The steps and the firmware files for this episode are for the Pro only.
- **Typeractive wireless Lily58**, for wireless with very little soldering. MX or Choc; the Choc version is smaller and doesn't fit normal Lily58 cases. USD 35 for the
  two boards: https://typeractive.xyz/products/lily58-partially-assembled-pcb
- **Lily58L** (Keycapsss), for those who liked the extras on the Sofle: a knob on each half, a light under every key, and underglow. MX only, and a lot more soldering.
  EUR 16 with tax for the two bare boards: https://keycapsss.com/Lily58-Lily58L-Split-Keyboard-PCB/KC10040-MX-BK ; its build guide:
  https://help.keycapsss.com/build-guides/lily58l/
- **Aurora Lily58** (splitkb), for those who want a spot for a knob, lights, and a power switch for a wireless build. It goes together a lot like the Kyria. EUR 31.36 before
  tax for the MX hotswap kit: https://splitkb.com/products/aurora-lily58

## Tools

Soldering iron with temperature control, thin solder, tweezers, flush cutters, scissors, tape (masking, and electrical or Kapton), screwdriver.
