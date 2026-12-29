# Parts list: Kyria rev3, MX hotswap, wired (episode 7)

Quantities are for the whole keyboard, both halves. Clean links, no referral tags.
The boards come from one shop only (splitkb, in the Netherlands), and it sells most of the other parts too, which can save a second
delivery. For everything else: AliExpress and eBay first, Amazon as backup. Listings, prices and stock change, so check each one
before you order. splitkb prices are before tax, as shown on 2026-12-28 or a few days earlier. Its page says orders placed from December 24 to
January 3 ship in the first week of January.

## 1. The board kit

**Qty:** 1 kit, option **MX hotswap**. **Check:** Kyria **rev3**, not the Halcyon Kyria (rev4). Outside Europe, check the import charges.
- splitkb, Kyria rev3 PCB Kit, EUR 31.36: https://splitkb.com/products/kyria-rev3
- **Includes:** left and right board, 1N4148 through-hole diodes (you need 50; there are spares), MX hotswap sockets, 2 TRRS jacks,
  2 reset buttons, 4.7 kΩ resistors (you need 4, only with screens).

## 2. MX switches and keycaps

**Qty:** 48 switches and 48 keycaps with two knobs (50 of each without). **Check:** avoid switches listed as "thin pins". 3-pin or 5-pin both fit.
- AliExpress, Akko 45-pc 5-pin packs (you need two): https://www.aliexpress.us/item/3256807074300198.html
- eBay search: https://www.ebay.com/sch/i.html?_nkw=mx+switches+5+pin+45+pcs
- Amazon.com, Akko Starlit 5-pin: https://www.amazon.com/dp/B0DRJCM34Q

**Keycaps:** all 1u. **Check:** not Cherry profile (it can bump into the switch housing on this board). XDA or DSA is fine, and blank or
uniform sets are easiest, because the thumbs need plenty of 1u caps.
- AliExpress, XDA set for split boards (check it has 48 1u caps): https://www.aliexpress.com/item/1005005787350441.html
- eBay search, XDA PBT 142 keys: https://www.ebay.com/sch/i.html?_nkw=xda+pbt+keycaps+142
- Amazon.com, XDA 142 keys: https://www.amazon.com/dp/B06XSHK528

## 3. Controllers

**Qty:** 2 (both the same kind).
- splitkb Liatris (the controller in the video), EUR 14.87: https://splitkb.com/products/liatris
- Adafruit KB2040, USD 9.95: https://www.adafruit.com/product/5302 ; Amazon.com: https://www.amazon.com/dp/B09PZMFQ7K
- Cheaper: RP2040 Pro Micro clone, USB-C (build with `CONVERT_TO=rp2040_ce`; some batches have a few dead pins, so test every key):
  https://www.aliexpress.us/item/3256806781060135.html ; eBay search: https://www.ebay.com/sch/i.html?_nkw=rp2040+pro+micro+type-c
- Classic ATmega32U4 Pro Micro, 5V 16 MHz, USB-C: https://www.aliexpress.us/item/3256808464524967.html

## 4. Low-profile controller sockets and pins

**Qty:** 4 x 12-pin socket strips + 48 pins (2 sets). The clipped diode legs can stand in for the pins.
- splitkb, Mill-Max low-profile sockets, "Set of Sockets with Pins", EUR 6.60 per controller:
  https://splitkb.com/products/mill-max-low-profile-sockets

## 5. Cables

**Qty:** 1 TRRS cable (4-pole, male to male), 1 USB-C cable that carries data.
- TRRS: AliExpress coiled: https://www.aliexpress.us/item/3256803906015038.html ; eBay search:
  https://www.ebay.com/sch/i.html?_nkw=trrs+3.5mm+4+pole+male+to+male+cable ; splitkb braided, EUR 4.92:
  https://splitkb.com/products/braided-trrs-cable ; Amazon.com 1 m coiled: https://www.amazon.com/dp/B0GMXZRNGY
- USB-C: Amazon.com Anker USB-C to USB-C, 2-pack: https://www.amazon.com/dp/B088NRLMPV

## 6. Knobs (optional): EC11 encoders with push switch, and knob caps

**Qty:** 2 encoders + 2 knob caps. **Check:** EC11 **with a push switch** (3 pins on one side, 2 on the other, two wide tabs). Knob caps **no
wider than 19 mm**, and matched to the shaft: some shafts are D-shaped, some have fine ridges.
- splitkb, Linear Rotary Encoder, EUR 3.67 each: https://splitkb.com/products/linear-rotary-encoder
- splitkb, Knurled Metal Encoder Knob, EUR 5.36 each (its page doesn't give the width): https://splitkb.com/products/knurled-metal-encoder-knob
- AliExpress search, encoders: https://www.aliexpress.com/w/wholesale-ec11-encoder-switch.html
- eBay search, encoders: https://www.ebay.com/sch/i.html?_nkw=ec11+rotary+encoder+push+switch+20mm ; knob caps:
  https://www.ebay.com/sch/i.html?_nkw=ec11+encoder+knob+aluminum

## 7. Screens (optional): 0.96 in OLED, 128x64, SSD1306, I2C, 4 pins

**Qty:** 2 screens + two 4-pin low-profile socket strips + electrical or Kapton tape for their backs.
**Check:** 128x**64**, not 128x32, and the pins must read **GND, VCC, SCL, SDA**.
- AliExpress search: https://www.aliexpress.com/w/wholesale-0.96-oled-128x64-i2c-4-pin.html
- eBay search: https://www.ebay.com/sch/i.html?_nkw=0.96+oled+128x64+i2c+4+pin
- splitkb, SSD1306 OLED Display, 128x64, two displays, EUR 10.73: https://splitkb.com/products/oled-display
- Amazon.com search: https://www.amazon.com/s?k=0.96+oled+128x64+i2c+ssd1306
- 4-pin sockets: splitkb, Low Profile Socket Strip, 4 positions, EUR 3.10: https://splitkb.com/products/low-profile-socket-strip-4-positions

## 8. LEDs (optional)

**Qty:** 50 SK6812**MINI-E** (one per position, the knob's spot too) and 12 WS2812B 5050 (underglow), plus spares.
**Check:** MINI-**E** has four legs. The plain MINI from episodes 5 and 6 doesn't fit here. WS2812B: bare 5050 chips, not on little round boards.
- SK6812MINI-E: eBay search: https://www.ebay.com/sch/i.html?_nkw=sk6812+mini-e ; splitkb, bundle of 66, EUR 9.88:
  https://splitkb.com/products/sk6812mini-e-rgb-leds
- WS2812B: AliExpress search: https://www.aliexpress.com/w/wholesale-ws2812b-5050-chip.html ; eBay search:
  https://www.ebay.com/sch/i.html?_nkw=ws2812b+5050+smd+chip ; splitkb, bundle of 15, EUR 3.68: https://splitkb.com/products/ws2812b-rgb-led

## 9. Case

**Qty:** 2 top plates, 2 bottom plates, 2 screen covers (with screens), 10 x M2 8 mm spacers, 4 x M2 12 mm spacers, about 30 short M2
screws, 12 rubber feet.
**Check:** plates for the Kyria **rev3**. **Don't pick an acrylic top plate** for hotswap: it's too thick.
- splitkb, Kyria rev3 Low Profile Case, each option for both halves: black FR4 top plate EUR 10.70, aluminum top plate EUR 23.93, acrylic
  bottom plate EUR 7.40, screen cover EUR 3.26, sound dampening sheet EUR 10.70: https://splitkb.com/products/kyria-rev3-low-profile-case
- splitkb, Aurora Low Profile Case Hardware Kit (all the spacers, 46 screws, 12 feet), EUR 6.98:
  https://splitkb.com/products/aurora-low-profile-case-hardware-kit
- Loose hardware, eBay searches: https://www.ebay.com/sch/i.html?_nkw=M2+8mm+brass+standoff+female+female ;
  https://www.ebay.com/sch/i.html?_nkw=m2+x+5mm+screw
- 3D-printed: "Splitkb Kyria case (rev1, 2 and 3)" on Thingiverse. Check its notes for the knob and screen openings before you print:
  https://www.thingiverse.com/thing:6379691
- The shop's own case drawings (CC BY-NC-SA 4.0): https://github.com/splitkb/kyria

## 10. Tenting (optional)

**Qty:** 2 tenting pucks, 2 bottom **puck** plates (instead of the normal ones), 2 small camera tripods.
- splitkb, Tenting Puck, pair, EUR 28.88 (four M2 x 4 mm screws with each; standard 1/4 inch tripod thread): https://splitkb.com/products/tenting-puck
- Bottom puck plate, EUR 7.40: an option on the case page in part 9.
- splitkb, Manfrotto Pocket Tripod: https://splitkb.com/products/manfrotto-pocket-tripod ; eBay search, small tripods:
  https://www.ebay.com/sch/i.html?_nkw=mini+tripod+1%2F4+low+profile

## 11. Wireless build (optional)

**Changes:** 2 nice!nano instead of the Liatris; a battery, a power switch and a battery plug per half; no TRRS jacks or cable; no LEDs.
- nice!nano, official shop list: https://nicekeyboards.com/nice-nano
- Cheaper: nRF52840 clone, "compatible with nice!nano V2.0": https://www.aliexpress.com/item/1005006019812115.html
- splitkb, Wireless Controller Expansion Bundle, made to fit the Kyria rev3: 2 power switches, 2 battery sockets with plugs, EUR 3.30:
  https://splitkb.com/products/wireless-controller-expansion-bundle
- Battery, 301230 LiPo, 3.7 V, about 110 mAh, qty 2. **Check the wire colors against the board before you plug it in.** AliExpress:
  https://www.aliexpress.com/item/32732458079.html ; eBay search: https://www.ebay.com/sch/i.html?_nkw=301230+lipo+110mah

## Tools

Soldering iron with temperature control (about 320 °C for the small LEDs), thin solder, flux, tweezers, flush cutters, tape (masking, and
electrical or Kapton), screwdriver.
