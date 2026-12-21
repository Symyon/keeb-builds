# Parts list: Corne Chocolate v2.1, wired (episode 5)

Quantities are for the whole keyboard, both halves. Checked 2026-12-21. Clean links, no referral tags.
AliExpress and eBay first, Amazon as backup. Listings, prices and stock change, so check each one before you order.

**How these were checked:** pages marked *(opened)* were read on 2026-12-21. AliExpress and Amazon pages
couldn't be opened from here, so those links come from search results only *(search only)*: open each once
before you order. eBay links are eBay **searches**, so they don't die when a listing ends; their results couldn't be
read from here.

**Check every board listing says Chocolate / low profile, v2 (v2.1) and Pro Micro.** Newer Choc Corne boards
(v3, v4, v4.1) are different builds.

## Complete kits and boards (Corne Chocolate v2.1)

- AliExpress, "Corne Low Profile (Kailh Choc) V2.1 Split Keyboard PCB ... Materials Package", PCB with a Basic or
  RGB hotswap material package (search only; check what each option includes, and whether plates are in it):
  https://www.aliexpress.com/item/1005007495676600.html
- beekeeb, Crkbd v2.1.0 Corne Choc Low Profile PCB set: both boards only, no components; Choc v1 hotswap; says the
  pinky column is breakable. USD 28 (opened; page shows "only left in stock" and a pre-order button):
  https://shop.beekeeb.com/products/crkbd-v2-1-0-corne-chocolate-kailh-low-profile-hot-swap-pg1350-diy-mechanical-ergonomic-hotswap-split-keyboard-pcb-set
- eBay search, Corne v2.1 Choc: https://www.ebay.com/sch/i.html?_nkw=corne+choc+v2.1
- Make your own: the Chocolate files are in https://github.com/foostan/crkbd (tag `v3-final`, folder
  `corne-chocolate`; plates in `plates/pcb`: `top`/`bottom` for 6 columns, `top-mini`/`bottom-mini` for 5). Gerbers
  are attached to the repo's `corne-chocolate-v2.1.0` release (the release page couldn't be opened from here: check it
  lists the board and plate zips). Order **two** boards: both halves use the same board.

## 1. Plates

**Qty:** 2 top plates + 2 bottom plates (FR4 or acrylic). Five-column plates if you snap off the outer columns.
- No plate-only listing for the Chocolate v2.1 found on 2026-12-21. Check whether your kit includes them, or order
  the plate gerbers above from a PCB maker (FR4).

## 2. Kailh Choc hotswap sockets, CPG135001 (same as episode 1)

**Qty:** 42 + spares. **Check:** Choc / low profile / 1350. Not MX sockets (CPG151101).
- AliExpress, 100 pcs (search only): https://www.aliexpress.us/item/3256806439537963.html
- eBay search: https://www.ebay.com/sch/i.html?_nkw=kailh+choc+hotswap+socket+1350
- Amazon.com, 50 pcs (search only): https://www.amazon.com/dp/B0CLTHHJ31

## 3. Diodes, 1N4148W, SOD-123 (surface mount, marked T4)

**Qty:** 42 + spares (100 pack). Back of the board only.
- AliExpress, 100 pcs, marking T4 (search only): https://www.aliexpress.com/i/32854082527.html
- eBay search: https://www.ebay.com/sch/i.html?_nkw=1n4148w+sod-123
- Amazon.com, Bridgold 100 pcs, marked T4 (search only): https://www.amazon.com/dp/B0H93DJCNK

## 4. Choc v1 switches and keycaps

**Qty:** 42 switches, any feel. **Check:** Choc **v1** (PG1350, two round legs). Not Choc v2 (PG1353), not Choc Mini.
- AliExpress, Kailh Choc 1350 (search only; pick the colour/feel and a pack size): https://www.aliexpress.com/item/1005005723938995.html
- eBay search: https://www.ebay.com/sch/i.html?_nkw=kailh+choc+v1+pg1350+switches
- Amazon.com, Kailh PG1350 Choc v1, 35 pcs (two packs for 42; search only): https://www.amazon.com/dp/B0FCYKV41M

**Keycaps:** 40 x 1u + 2 x 1.5u (inner thumbs), Choc v1 stem. This board has normal 19 mm key spacing, so any Choc
keycaps fit (Choc-spaced caps just leave a slightly wider gap).
- AliExpress, CFX PBT Choc keycaps, 1u to 2.25u (search only; check the 1.5u option): https://www.aliexpress.us/item/3256808307518129.html
- AliExpress, KLP Lamé low-profile keycaps, 1u and 1.5u (search only; pick the Choc stem): https://www.aliexpress.us/item/3256809957701448.html
- eBay search, 1u: https://www.ebay.com/sch/i.html?_nkw=choc+v1+keycaps+1u ; 1.5u: https://www.ebay.com/sch/i.html?_nkw=choc+v1+keycaps+1.5u
- Amazon.com, Chocfox 1u 40-pack (1u only; search only): https://www.amazon.com/dp/B0CP281BLR

## 5. Controllers

**Qty:** 2 (both the same kind).
- Adafruit KB2040 (the controller in the video), USD 9.95, in stock (opened): https://www.adafruit.com/products/5302
- Amazon.com KB2040 (search only): https://www.amazon.com/dp/B09PZMFQ7K
- Cheaper: RP2040 Pro Micro clone, USB-C (search only; build with `CONVERT_TO=rp2040_ce`; some batches have 4 dead
  pins, so test every key): https://www.aliexpress.us/item/3256806781060135.html ; eBay search:
  https://www.ebay.com/sch/i.html?_nkw=rp2040+pro+micro+type-c
- Classic ATmega32U4 Pro Micro, 5V 16 MHz, USB-C (what the board was designed for; search only):
  https://www.aliexpress.us/item/3256808464524967.html

## 6. Low-profile controller sockets and pins

**Qty:** 4 x 12-pin socket strips + 48 pins (2 sets).
- splitkb, Mill-Max 315-43-112-41-003000 sockets + 3320 pins, EUR 6.60 per controller (opened; stock not stated):
  https://splitkb.com/products/mill-max-low-profile-sockets

## 7. TRRS jacks, cable, reset buttons

**Qty:** 2 jacks, 1 TRRS cable, 2 reset buttons.
**Check:** the board's jack footprint is MJ-4PP-9 (4 through-hole pins). Shops sell 4-pin through-hole jacks as
PJ-320A; I couldn't confirm a PJ-320A fits this footprint, so kit jacks are safest. Reset button: small 2-pin
through-hole tact switch.
- Jacks: AliExpress PJ-320A 4-pin, 20 pcs (search only, fit not confirmed): https://www.aliexpress.com/item/32368285821.html ;
  eBay search: https://www.ebay.com/sch/i.html?_nkw=pj-320a+trrs+jack
- TRRS cable (4-pole, male to male): AliExpress coiled, "for Corne split keyboard" (search only):
  https://www.aliexpress.us/item/3256803906015038.html ; eBay search:
  https://www.ebay.com/sch/i.html?_nkw=trrs+3.5mm+4+pole+male+to+male+cable ; Amazon.com 1 m coiled (search only):
  https://www.amazon.com/dp/B0GMXZRNGY
- Reset buttons: AliExpress search, 2-pin tact switches: https://www.aliexpress.us/w/wholesale-tactile-switch-2-pin.html ;
  eBay search: https://www.ebay.com/sch/i.html?_nkw=tactile+switch+2+pin+6x3.5mm

## 8. Screens (optional): 0.91 in OLED, 128x32, SSD1306, 4 pins

**Qty:** 2 + two 4-pin female socket strips.
**Check:** the pins printed on the module must read **GND, VCC, SCL, SDA**. Pick the option with a loose pin strip
(not pre-soldered) if the listing offers both.
- AliExpress (search only): https://www.aliexpress.com/i/32894145479.html
- eBay search: https://www.ebay.com/sch/i.html?_nkw=0.91+oled+128x32+i2c
- Amazon.com, Teyleten 5 pcs (search only): https://www.amazon.com/dp/B08ZY4YBHL
- 4-pin female sockets: AliExpress single-row 2.54 mm female headers, pick 4P (search only): https://www.aliexpress.com/item/32970948352.html

## 9. LEDs (optional): SK6812MINI, plain (not MINI-E)

**Qty:** 54 + spares (42 under the keys, 12 underglow). **Check:** SK6812 **MINI**, 3535, RGB. Not MINI-E (that's the
legged one from episode 4), not RGBW, not 5050.
- AliExpress, SK6812 Mini 3535 (search only; pick the 3535 RGB option): https://www.aliexpress.us/item/2251832437268792.html
- eBay search: https://www.ebay.com/sch/i.html?_nkw=sk6812+mini+3535
- Amazon.com, TASLAUK 100 pcs 3535 RGB (search only): https://www.amazon.com/dp/B0D8WCMHSV

## 10. Case hardware and cable

**Qty:** 10 x M2 4.5 mm standoffs (plates), 4 x M2 9 mm standoffs (screen covers), 28 x M2 x 4 mm screws,
8 rubber feet, 1 USB-C cable that carries data.
**Check:** 4.5 mm M2 standoffs are hard to find on their own (splitkb and keeb.io don't list that length). A kit that
includes them is easiest. If you use another length, test-fit one half first: the length sets the gap between the plates.
- AliExpress, M2 female-female brass standoffs, 3 to 50 mm (search only; check for 4.5 and 9 mm options):
  https://www.aliexpress.us/item/2251832718469363.html
- eBay search, standoffs: https://www.ebay.com/sch/i.html?_nkw=M2+brass+standoff+female+female ; screws:
  https://www.ebay.com/sch/i.html?_nkw=m2+x+4mm+screw
- keeb.io M2 standoffs (has 9 mm) and screws (has 4 mm), USD 3.49 per 25 (opened): https://keeb.io/products/m2-screws-and-standoffs
- Rubber feet: AliExpress 10 mm clear, 100 pcs (search only): https://www.aliexpress.com/item/1005011827194063.html
- USB-C data cable: Amazon.com Anker USB-C to USB-C, 2-pack (search only): https://www.amazon.com/dp/B088NRLMPV

## 11. 3D-printed cases

Pick one made for the low-profile Corne, with a TRRS opening (wired) and a screen window if you fitted screens.
Five-column version if you snapped off the outer columns. Check the model's own notes before you print.
- Printables, "Minimalist Corne Choc Case" by Xotion: the author's board is a Corne Chocolate v2.1; no screen window
  (opened): https://www.printables.com/model/994381-minimalist-corne-choc-case
- Printables, "Corne Mini Choc Case" by Nate Cox (the model the one above remixes): a 3x5 case with cutouts for the
  controller, reset switch and TRRS jack; board version not stated (opened): https://www.printables.com/model/294719-corne-mini-choc-case

## Wireless (optional, chapter 16)

**Changes:** 2 nice!nano v2 instead of the KB2040s; a battery and a power switch per half; no TRRS jacks or cable;
no LEDs. Everything else stays.

- **nice!nano v2, qty 2.** Official store list (opened): https://nicekeyboards.com/nice-nano
  - Little Keyboards, USD 24.99 (opened; stock not stated): https://www.littlekeyboards.com/products/nice-nano
  - Typeractive, USD 25, sold out on 2026-12-21 (opened). Mechboards, GBP 25, sold out (opened).
  - Cheaper: SuperMini nRF52840 clone, "compatible with nice!nano V2.0" (search only; build as nice_nano_v2):
    https://www.aliexpress.com/item/1005006019812115.html ; eBay search: https://www.ebay.com/sch/i.html?_nkw=nrf52840+supermini
- **Battery, 301230 LiPo, 3.7 V, about 110 mAh, qty 2.** **Check:** size 301230 (3 x 12 x 30 mm). With a JST PH 2.0 plug
  if you use a backpack or a plug-in lead.
  - AliExpress, 2 pcs, JST PH 2.0, "for nice nano" (search only): https://www.aliexpress.com/item/1005010595321382.html
  - eBay search: https://www.ebay.com/sch/i.html?_nkw=301230+lipo+110mah
- **Power, way 1: battery backpack.** batt!pack by Hazel's Garage, a backpack for the nice!nano with an MSK-12C02
  power switch. USD 0.75, sold out on 2026-12-21 (opened): https://shop.hazel.cc/products/batt-pack . It's open source
  (CC BY 4.0), with gerbers to order your own: https://github.com/hazels-garage/battpack
- **Power, way 2: plug-in lead with an inline switch.** Adafruit JST PH 2-pin extension cable with on/off switch,
  USD 2.95, about 50 cm long, out of stock on 2026-12-21 (opened): https://www.adafruit.com/product/3064
- **Taller controller sockets** (more room under the nice!nano): splitkb's "sockets with headers" option (opened):
  https://splitkb.com/products/mill-max-low-profile-sockets
- **Case with a battery pocket:** Printables, "Wireless Corne Choc V2 Case with travel box" by FrostyTheClownMan,
  for a V2 Choc Corne with nice!nano and a 301230 battery (uses M3 screws; v2.1 fit not stated, check first; opened):
  https://www.printables.com/model/544127-wireless-corne-choc-v2-case-with-travel-box
- ZMK starter config: [wireless](wireless).

## Tools

Soldering iron with temperature control (220-270 °C for the LEDs), thin solder, flux, tweezers, flush cutters,
craft knife and file (for the snap-off column), masking tape.
