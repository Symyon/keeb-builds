# Parts list: Sofle RGB v2.1, MX hotswap, wired (episode 6)

Quantities are for the whole keyboard, both halves. Clean links, no referral tags.
AliExpress and eBay first, Amazon as backup. Listings, prices and stock change, so check each one before you order.

**Check every board listing says Sofle RGB, MX and v2.1.** The Sofle Choc is a different board (low-profile
switches), v2.0 boards have an underglow fault, and Keyhive's Sofle RGB is a changed version that needs its own
firmware and guide. Some listings sell **one half at a time**: get a left and a right, or two of the same board.

## Complete kits and boards (Sofle RGB v2.1, MX)

- AliExpress, "Sofle RGB MX PCB Kit Split Keyboard PCB Hotswap Wired and Wireless (Not Prebuild)" (check the
  version and what each option includes): https://www.aliexpress.com/item/1005012773589087.html
- AliExpress, "VIAL programmable Split Keyboard Sofle RGB Kit Hotswap Ergo Wired with Knob and screen for mx mechanical switch" (check the version;
  kits like this often ship with Vial firmware, which the starter keymap replaces):
  https://www.aliexpress.us/item/3256805735909375.html
- eBay search, Sofle RGB v2.1 kit: https://www.ebay.com/sch/i.html?_nkw=sofle+rgb+v2.1+kit
- Little Keyboards, Sofle RGB v2.1 PCB Kit: 2 boards, TRRS jacks, reset buttons, two 15 mm encoders, 58 diodes and
  58 MX sockets (add 2 diodes for the knobs). USD 25.99, sold out on 2026-12-28:
  https://www.littlekeyboards.com/products/sofle-rgb-pcb-kit
- Make your own: the design files are in https://github.com/josefadamcik/SofleKeyboard (folder `Sofle_RGB`: the
  board in `PCB`, case files in `Case`). Order **two** boards: both halves use the same board. Add a top and a
  bottom plate per half.

**Other Sofle boards (different builds, their own guides, so the video's steps won't match exactly):**
- splitkb, Aurora Sofle v2 PCB Kit: both boards, diodes, resistors, TRRS jacks and reset buttons; MX hotswap,
  Choc hotswap or hand-solder; supports a power switch for wireless controllers (the one to pick for a wireless
  Sofle). EUR 31.36 before tax for the hotswap versions: https://splitkb.com/products/aurora-sofle-v2
- Mechboards, Sofle Kit (V2): wired kit with two RP2040 controllers, screens, encoders and knobs, sockets, FR4
  plates, acrylic bottoms and hardware (wireless kit too). GBP 80. The page says you need 60 switches:
  https://mechboards.co.uk/shop/kits/sofle-kit

## 1. Plates

**Qty:** 2 top plates + 2 bottom plates (FR4 or acrylic).
- Check whether your kit includes them. eBay search: https://www.ebay.com/sch/i.html?_nkw=sofle+rgb+plate
- Or a 3D-printed case (section 12).

## 2. Kailh MX hotswap sockets, CPG151101 (same as the Corne, episode 4)

**Qty:** 58 + spares. **Check:** MX sockets, not Choc sockets (CPG135001).
- AliExpress: https://www.aliexpress.us/item/3256805961019213.html
- eBay search: https://www.ebay.com/sch/i.html?_nkw=kailh+mx+hotswap+socket+cpg151101
- Amazon.com, 50 pcs (two packs): https://www.amazon.com/dp/B0BVH6M5FP

## 3. Diodes, 1N4148W, SOD-123 (surface mount, marked T4)

**Qty:** 60 + spares (100 pack): one per key plus one per knob. Back of the board only.
- AliExpress, 100 pcs, marking T4: https://www.aliexpress.com/i/32854082527.html
- eBay search: https://www.ebay.com/sch/i.html?_nkw=1n4148w+sod-123
- Amazon.com, Bridgold 100 pcs, marked T4: https://www.amazon.com/dp/B0H93DJCNK

## 4. MX switches and keycaps

**Qty:** 58 switches, any feel (two 45 packs give spares). **Check:** avoid switches listed as "thin pins". 3-pin or
5-pin both fit hotswap boards.
- AliExpress, Akko 45-pc 5-pin packs: https://www.aliexpress.us/item/3256807074300198.html
- eBay search: https://www.ebay.com/sch/i.html?_nkw=mx+switches+5+pin+45+pcs
- Amazon.com, Akko Starlit 5-pin: https://www.amazon.com/dp/B0DRJCM34Q

**Keycaps:** 58, with a number row. All 1u works; two 1.5u for the innermost thumb keys (Enter and Space) look nicer.
A full set has both.
- AliExpress, XDA set for split boards (check it covers 58 keys and has 1.5u): https://www.aliexpress.com/item/1005005787350441.html
- eBay search, XDA PBT 142 keys: https://www.ebay.com/sch/i.html?_nkw=xda+pbt+keycaps+142
- Amazon.com, XDA 142 keys: https://www.amazon.com/dp/B06XSHK528

## 5. Controllers

**Qty:** 2 (both the same kind).
- Adafruit KB2040 (the controller in the video), USD 9.95: https://www.adafruit.com/products/5302
- Amazon.com KB2040: https://www.amazon.com/dp/B09PZMFQ7K
- Cheaper: RP2040 Pro Micro clone, USB-C (build with `CONVERT_TO=rp2040_ce`; some batches have a few dead
  pins, so test every key): https://www.aliexpress.us/item/3256806781060135.html ; eBay search:
  https://www.ebay.com/sch/i.html?_nkw=rp2040+pro+micro+type-c
- Classic ATmega32U4 Pro Micro, 5V 16 MHz, USB-C (what the Sofle was designed for):
  https://www.aliexpress.us/item/3256808464524967.html

## 6. Low-profile controller sockets and pins

**Qty:** 4 x 12-pin socket strips + 48 pins (2 sets).
- splitkb, Mill-Max low-profile sockets, "Set of Sockets with Pins", EUR 6.60 before tax per controller:
  https://splitkb.com/products/mill-max-low-profile-sockets

## 7. TRRS jacks, cable, reset buttons

**Qty:** 2 jacks, 1 TRRS cable, 2 reset buttons.
**Check:** the board's jack footprint is MJ-4PP-9 (4 through-hole pins), the same as the Corne. Shops sell 4-pin
through-hole jacks as PJ-320A; a PJ-320A may not fit this footprint, so kit jacks are safest. Reset button: small
2-pin through-hole tact switch.
- Jacks: AliExpress PJ-320A 4-pin, 20 pcs (fit not confirmed): https://www.aliexpress.com/item/32368285821.html ;
  eBay search: https://www.ebay.com/sch/i.html?_nkw=pj-320a+trrs+jack
- TRRS cable (4-pole, male to male): AliExpress coiled: https://www.aliexpress.us/item/3256803906015038.html ;
  eBay search: https://www.ebay.com/sch/i.html?_nkw=trrs+3.5mm+4+pole+male+to+male+cable ; Amazon.com 1 m coiled:
  https://www.amazon.com/dp/B0GMXZRNGY
- Reset buttons: AliExpress search, 2-pin tact switches: https://www.aliexpress.us/w/wholesale-tactile-switch-2-pin.html ;
  eBay search: https://www.ebay.com/sch/i.html?_nkw=tactile+switch+2+pin+6x3.5mm

## 8. Knobs: EC11 rotary encoders with push switch, and knob caps

**Qty:** 2 encoders + 2 knob caps.
**Check:** EC11 **with a push switch** (5 pins: 3 on one side, 2 on the other, plus two wide metal tabs). If you're
not sure, get the **EC11E**. Some other versions (EC11K) have extra plastic pins the board has no holes for.
Match the knob cap to the shaft: some shafts are D-shaped, some have fine ridges (knurled).
- eBay search, encoders: https://www.ebay.com/sch/i.html?_nkw=ec11+rotary+encoder+push+switch+20mm
- AliExpress search, encoders: https://www.aliexpress.com/w/wholesale-ec11-encoder-switch.html
- keeb.io, Rotary Encoder EC11, 20 mm knurled shaft, with push switch, USD 1.99 each:
  https://keeb.io/products/rotary-encoder-ec11 ; matching keeb.io knob, USD 0.99 each:
  https://keeb.io/products/rotary-encoder-knob-ec11
- eBay search, knob caps: https://www.ebay.com/sch/i.html?_nkw=ec11+encoder+knob+aluminum

## 9. Screens (optional): 0.91 in OLED, 128x32, SSD1306, 4 pins

**Qty:** 2 (both or neither) + two 4-pin female socket strips.
**Check:** the pins printed on the module must read **GND, VCC, SCL, SDA**. Pick the option with a loose pin strip
(not pre-soldered) if the listing offers both.
- AliExpress: https://www.aliexpress.com/i/32894145479.html
- eBay search: https://www.ebay.com/sch/i.html?_nkw=0.91+oled+128x32+i2c
- Amazon.com, Teyleten 5 pcs: https://www.amazon.com/dp/B08ZY4YBHL
- 4-pin female sockets: AliExpress single-row 2.54 mm female headers, pick 4P: https://www.aliexpress.com/item/32970948352.html
- Screen covers: cut from clear acrylic, file `oled_cover.svg` in the Sofle repository (`Sofle_RGB/Case`).

## 10. LEDs (optional): SK6812MINI, plain (not MINI-E)

**Qty:** 72 + spares (per half: 29 under the keys, 6 underglow, 1 indicator). **Check:** SK6812 **MINI**, 3535, RGB,
the kind with no legs (same as the Corne Chocolate, episode 5). Not MINI-E (the legged one from episode 4), not
RGBW, not 5050.
- AliExpress, SK6812 Mini 3535 (pick the 3535 RGB option): https://www.aliexpress.us/item/2251832437268792.html
- eBay search: https://www.ebay.com/sch/i.html?_nkw=sk6812+mini+3535
- Amazon.com, TASLAUK 100 pcs 3535 RGB: https://www.amazon.com/dp/B0D8WCMHSV

## 11. Case hardware and cable

**Qty:** 10 x M2 7 mm standoffs (plates), 4 x M2 standoffs for the screen covers, about 30 M2 x 4 mm screws,
8 rubber feet, 1 USB-C cable that carries data.
**Check:** plate standoffs: the Sofle's designer used 6 mm and says that worked well with MX switches. 7 mm (what the
Lily58 Pro guide suggests for MX, as the Sofle guide notes) leaves more room under the board: with 6 mm the gap under the board is smaller than the
1.85 mm-tall hotswap sockets. Screen-cover standoffs: tall enough for the cover to clear the screen, so measure from
the board to the top of your screen.
- AliExpress, M2 female-female brass standoffs, 3 to 50 mm (pick 7 mm): https://www.aliexpress.us/item/2251832718469363.html
- eBay search, standoffs: https://www.ebay.com/sch/i.html?_nkw=M2+7mm+brass+standoff+female+female ; screws:
  https://www.ebay.com/sch/i.html?_nkw=m2+x+4mm+screw
- keeb.io M2 standoffs (6, 7, 8, 9 mm and more) and screws (4 mm and more), USD 3.49 per 25:
  https://keeb.io/products/m2-screws-and-standoffs
- Rubber feet: AliExpress 10 mm clear, 100 pcs: https://www.aliexpress.com/item/1005011827194063.html
- USB-C data cable: Amazon.com Anker USB-C to USB-C, 2-pack: https://www.amazon.com/dp/B088NRLMPV

## 12. 3D-printed cases

Pick one made for the Sofle RGB, with a TRRS opening and room for the knob. Added underglow? A case with holes
lets the light through. Check the model's own notes before you print.
- MakerWorld, "Karei - Sofle RGB Case": made for the Sofle RGB, with USB and TRRS cutouts, 7° tenting; the board sits
  on gaskets in the case. Knob and screen cutouts not stated: https://makerworld.com/models/1603708

## Tools

Soldering iron with temperature control (about 240 °C for the LEDs), thin solder, plenty of flux, tweezers, flush
cutters, masking tape, screwdriver.
