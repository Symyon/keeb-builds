# Parts list: Corne v3 MX hotswap, wired (episode 4)

Quantities are for the whole keyboard, both halves. Checked 2026-12-19. Clean links, no referral tags.
AliExpress and eBay first, Amazon as backup. **AliExpress and Amazon pages couldn't be opened from here, so
those links come from search results only: open each once in a normal browser before publishing.** Several eBay
links are search only too (marked). 

**Check every board listing says v3.** Most cheap Corne boards on eBay and AliExpress are now v4 / v4.1
(controller built in). A v3 listing mentions a Pro Micro, a TRRS jack, or "v3.0.1".

## Complete kits (v3, MX hotswap)

- Keebmaker, Corne 42 MX Kit: both v3 boards, diodes, sockets, LEDs, reset buttons, TRRS jacks, 2 USB-C Pro
  Micro-type controllers, USB-C and TRRS cables. No plates, switches or keycaps. USD 79.99 (opened):
  https://keebmaker.com/products/corne-cherry-kit
- Etsy, Hong Kong seller, crkbd v3.0.1 MX hotswap: board only USD 31; with parts USD 92-131; with FR4 top,
  acrylic bottom, screen covers, standoffs and feet USD 125-164 (opened):
  https://www.etsy.com/listing/972779149/crkbd-v3-corne-keyboard-mx-hotswap-diy
- eBay, US seller, Corne Cherry v3 kit (full or basic, three case colours). USD 117.99 + shipping (opened):
  https://www.ebay.com/itm/387492692966
- Not listed (not buyable now): Boardsource Tindie kit (seller on a break), splitkb Corne Cherry kit (sold out
  for good), Little Keyboards assembled v3.0.1 with Elite-C (USD 199.99, a prebuilt, not a DIY kit).

## 1. Corne v3 boards and plates

**Qty:** 1 panel (both halves) + 1 top plate set + 1 bottom plate set.
- eBay, Corne Cherry v3 boards, bare or with hardware, USD 24.99, from the US (opened): https://www.ebay.com/itm/386958639417
- eBay, Corne v3 MX board kit, USD 28.54, from China, "last one" (opened): https://www.ebay.com/itm/376382566822
- AliExpress, Corne v3 MX board kit (search only): https://www.aliexpress.us/item/3256808083742400.html
- Make your own: gerbers on the v3 release page of https://github.com/foostan/crkbd (releases page wouldn't
  open from here: check the corne-cherry-v3.0.1 release lists the board and plate zips).
- Case / plates: AliExpress Corne v3 sandwich case, acrylic + FR4 (search only):
  https://www.aliexpress.com/i/3256810020786826.html ; eBay Corne v3 acrylic stacked case with tilt (search only):
  https://www.ebay.com/itm/197533562442

## 2. Kailh MX hotswap sockets, CPG151101S11

**Qty:** 42 + spares (same part as the Swoop episode).
- AliExpress (search only): https://www.aliexpress.us/item/3256805961019213.html
- eBay, 50 pcs (search only): https://www.ebay.com/itm/365993933282
- Amazon.com, 50 pcs (search only): https://www.amazon.com/dp/B0BVH6M5FP

## 3. Diodes, 1N4148W, SOD-123 (surface mount only on this board)

**Qty:** 42 + spares (100 pack).
- AliExpress, 100 pcs (search only; title says marking "A2", usual 1N4148W marking is T4, check):
  https://www.aliexpress.us/item/2255800284664163.html
- eBay, 100 pcs, USD 8.00, from Shenzhen (opened): https://www.ebay.com/itm/135290879581
- Amazon.com, Chanzon 100 pcs (search only): https://www.amazon.com/dp/B079KJX5J9

## 4. MX switches and keycaps

**Qty:** 42 switches (a 45 pack gives spares); keycaps 40 x 1u + 2 x 1.5u (inner thumbs). XDA or DSA.
**Check:** avoid switches listed as "thin pins". 3-pin or 5-pin both fit hotswap boards.
- AliExpress, Akko 45-pc 5-pin packs (search only): https://www.aliexpress.us/item/3256807074300198.html
- Amazon.com, Akko Starlit 5-pin (search only): https://www.amazon.com/dp/B0DRJCM34Q
- Keycaps: eBay XDA blank PBT 142 keys (full sets include 1.5u; search only): https://www.ebay.com/itm/197713841530 ;
  AliExpress XDA set for split boards (check 1.5u count; search only): https://www.aliexpress.com/item/1005005787350441.html ;
  Amazon.com XDA 142 keys (search only): https://www.amazon.com/dp/B06XSHK528

## 5. Controllers

**Qty:** 2.
- Adafruit KB2040, USD 9.95, in stock (opened): https://www.adafruit.com/products/5302
- Amazon.com KB2040 (search only): https://www.amazon.com/dp/B09PZMFQ7K
- Cheaper: RP2040 Pro Micro clone, USB-C, about USD 4 each on eBay (opened): https://www.ebay.com/itm/405038941225
  (warning: some batches have 4 dead pins = 4 of the 6 columns on the Corne)
- Classic ATmega32U4 Pro Micro, USB-C (search only): https://www.aliexpress.us/item/3256808464524967.html

## 6. Low-profile controller sockets and pins

**Qty:** 4 x 12-pin strips + 48 pins (2 sets).
- splitkb, Mill-Max 315-43-112-41-003000 sockets + 3320 pins, EUR 6.60 per controller (opened):
  https://splitkb.com/products/mill-max-low-profile-sockets
- Mechboards, Mill-Max 3320 pins only (opened): https://mechboards.co.uk/products/mill-max-socket-pins

## 7. Screens (optional): 0.91 in OLED, 128x32, SSD1306, 4 pins

**Qty:** 2 + two 4-pin female socket strips.
**Check:** pin order printed on the module must read GND, VCC, SCL, SDA. No listing I read stated it; check the photo.
- AliExpress (search only): https://www.aliexpress.com/i/1005004375650245.html
- eBay, 1/3/5 pcs, EUR 6.49 (opened; seller away until Jan 12, 2027): https://www.ebay.com/itm/393175032537
- Amazon.com, 5 pcs (search only): https://www.amazon.com/dp/B08ZY4YBHL
- 4-pin sockets: Amazon uxcell 4-pin round female headers (search only): https://www.amazon.com/dp/B00UBX2B9O

## 8. TRRS jacks, cable, reset buttons

**Qty:** 2 jacks, 1 TRRS cable, 2 reset buttons.
**Check:** the board's jack is the MJ-4PP-9 footprint (4 through-hole pins + 1 plastic peg). Shops sell 4-pin
through-hole jacks under the name PJ-320A; I couldn't confirm one fits this footprint, so kit jacks are safest.
Reset button: 2-pin through-hole tact switch, pins 6.5 mm apart (the small 6 x 3.5 or 3 x 6 mm kind).
- Keebmaker 4-pin TH jack, USD 0.49 (opened, fit not confirmed): https://keebmaker.com/products/trrs-jack-4-pin-through-hole
- eBay "TRRS jack for Corne/Sofle", US seller, USD 0.99 (opened): https://www.ebay.com/itm/386888938194
- TRRS cable: AliExpress coiled (search only): https://www.aliexpress.com/item/1005004092329790.html ;
  Amazon.com 1 m coiled (search only): https://www.amazon.com/dp/B0GMXZRNGY
- Reset: Amazon.com 3x6x4.3 mm 2-pin, 50 pcs (search only, check pin spacing): https://www.amazon.com/dp/B0732ZMDZW

## 9. LEDs (optional)

**Qty:** 42 SK6812 mini-E + spares; 12 WS2812B 5050 bare chips (not on round boards).
- SK6812 mini-E: eBay 100 pcs, USD 15.99, US seller (opened): https://www.ebay.com/itm/387027968092 ;
  AliExpress (search only): https://www.aliexpress.com/item/1005004909522755.html
- WS2812B: AliExpress (search only): https://www.aliexpress.com/item/32453497583.html ;
  Amazon.com Chanzon 100 pcs (search only): https://www.amazon.com/dp/B0897LJNFZ

## 10. Case hardware and cable

**Qty:** 10 x M2 standoffs 7.5 mm (7 or 8 mm also fine; 7.5 is hard to find), 4 x M2 9 mm (screen covers),
28 x M2 4 mm screws, 8 rubber feet, 1 USB-C data cable.
- eBay M2 brass standoffs, 3-40 mm (has 7, 8, 9 mm; no 7.5; opened): https://www.ebay.com/itm/174098227884
- Amazon.com 270-pc M2 standoff + screw kit (search only): https://www.amazon.com/dp/B08V4H6JX6
- M2 x 4 mm screws: eBay 100 pcs (search only): https://www.ebay.com/itm/236825054304
- Rubber feet: eBay 100 pcs (search only): https://www.ebay.com/itm/405923463475
- USB-C data cable: Amazon.com Anker 2-pack (search only): https://www.amazon.com/dp/B07DD5YHMH
