# Parts list (episode 3, Swoop MX, wired)

Quantities are for the whole keyboard, both halves. Checked 2026-12-16; LEDs checked 2026-12-18.
AliExpress and eBay first (usually cheaper for these parts), Amazon as a backup. eBay listings end often; searches are at the bottom.

## No complete kit

No shop sold a Swoop PCB or kit when checked (eBay, AliExpress, Amazon, Tindie, Etsy and keyboard shops).
You order the PCB and plates from the gerber files (part 1). Everything else is common parts.

## 1. Swoop MX v2.2 PCB and FR4 plates (order from a PCB maker)

**Qty:** 5 PCBs + 5 switch plates + 5 base plates + 5 covers (makers' minimum). The same PCB and plates flip over
for the right half, so 5 of each makes two keyboards with a spare.  
**Check:** 2 layers, 1.6 mm, default settings, any colour. The PCB is about 114 x 98 mm, over the cheapest
small-board size, so it costs more than the Sweep panel.

- Gerbers, folder `gerbers/swoop-mx` (pcb, switch-plate or switch-plate-hatched, base-plate or base-plate-hatched,
  cover or cover-design with the lobster): https://github.com/jimmerricks/swoop
- JLCPCB: https://cart.jlcpcb.com/quote
- PCBWay: https://www.pcbway.com/orderonline.aspx

## 2. Kailh MX hotswap sockets (CPG151101S11)

**Qty:** 36 + a few spare  
**Check:** MX sockets, CPG151101S11. Not Choc / low profile (CPG135001). Some listings put the MX part number
next to "Low Profile": skip those.

- AliExpress: https://www.aliexpress.us/item/3256807290300019.html
- eBay: https://www.ebay.com/itm/389147373829
- Amazon.com: https://www.amazon.com/dp/B07K8CCMQZ
- Amazon.ca: https://www.amazon.ca/dp/B0BVH6M5FP

## 3. Diodes, 1N4148W, SOD-123

**Qty:** 36 + spares (usually sold in 100s)  
**Check:** 1N4148W in SOD-123. The board also takes through-hole 1N4148 (DO-35).

- AliExpress: https://www.aliexpress.com/i/32854082527.html
- eBay: https://www.ebay.com/itm/196388610626
- Amazon.com: https://www.amazon.com/dp/B079KJX5J9
- Amazon.ca: https://www.amazon.ca/dp/B079KJX5J9
- Through-hole instead, eBay: https://www.ebay.com/itm/125147449313

## 4. MX-style switches, any feel

**Qty:** 36 (packs of 45 or 50 give spares)  
**Check:** MX style. 3-pin and 5-pin both fit. Avoid listings that say "thin pins": they sit loose in Kailh MX sockets.

- AliExpress: https://www.aliexpress.us/item/3256806866444671.html
- eBay: https://www.ebay.com/itm/128011041935
- Amazon.com: https://www.amazon.com/dp/B08XXD3MZ1
- Amazon.ca: https://www.amazon.ca/dp/B0BRSRSRBZ

## 5. MX keycaps, uniform profile (XDA or DSA)

**Qty:** 36 x 1u  
**Check:** MX stem. A uniform profile means every row is the same shape, so any cap fits any key.

- AliExpress: https://www.aliexpress.com/item/1005005787350441.html
- eBay: https://www.ebay.com/itm/136856566861
- Amazon.com: https://www.amazon.com/dp/B0H87P4231
- Amazon.ca: https://www.amazon.ca/dp/B08DHDPHBF

## 6. Adafruit KB2040 (the controller in the video)

**Qty:** 2, both the same model  

- Adafruit: https://www.adafruit.com/product/5302
- Amazon.com: https://www.amazon.com/dp/B09PZMFQ7K

## 7. Cheaper option: RP2040 Pro Micro clone, USB-C

**Qty:** 2 from the same listing  
**Check:** Standard Pro Micro pinout (RP2040 Community Edition). Test every key before closing the case: some batches
have 4 dead pins, which on the Swoop is 4 of the 5 columns.

- AliExpress: https://www.aliexpress.com/item/1005007335888219.html
- eBay: https://www.ebay.com/itm/405038941225
- Amazon.com: https://www.amazon.com/dp/B0DJKL5X29

## 8. Cheaper option: classic Pro Micro, ATmega32U4, 5V 16 MHz

**Qty:** 2 from the same listing. This is what the Swoop was designed for.  
**Check:** 5V / 16 MHz. Prefer USB-C. No pre-soldered headers.

- AliExpress: https://www.aliexpress.com/item/1005008650839719.html
- eBay: https://www.ebay.com/itm/134302027273
- Amazon.com: https://www.amazon.com/dp/B09KGY2NWT

## 9. Low-profile controller sockets and pins

**Qty:** 4 strips (12-pin) + 48 pins  
**Check:** These matter on the Swoop: the cover only fits over a low controller. Best: Mill-Max 315-43-112-41-003000
strips and Mill-Max 3320-0-00-15-00-00-03-0 pins (search the part numbers at Digi-Key, Mouser or a keyboard shop).
Tall standard headers won't fit under the cover.

- Amazon.com (sockets): https://www.amazon.com/dp/B0187LTEX2
- Amazon.com (pins): https://www.amazon.com/dp/B07DRDDHDM
- Amazon.ca (sockets + pins): https://www.amazon.ca/dp/B08NCVMPHC

## 10. PJ-320A TRRS jacks

**Qty:** 2  
**Check:** PJ-320A, 4 pin, through-hole.

- AliExpress: https://www.aliexpress.com/item/32368285821.html
- eBay: https://www.ebay.com/itm/386888938194
- Amazon.com: https://www.amazon.com/dp/B0B9Y21P53
- Amazon.ca: https://www.amazon.ca/dp/B08H4DTSVH

## 11. TRRS cable, 3.5 mm, 4-pole, male to male

**Qty:** 1  
**Check:** 4-pole TRRS (three black rings on each plug). A 3-pole headphone cable won't work.

- AliExpress: https://www.aliexpress.com/item/1005002329954973.html
- eBay: https://www.ebay.com/itm/271569613056
- Amazon.com: https://www.amazon.com/dp/B00MJEJ3EY
- Amazon.ca: https://www.amazon.ca/dp/B0B219CGCF

## 12. Reset buttons, Omron B3U-1000P (optional)

**Qty:** 2  

- AliExpress: https://www.aliexpress.com/item/1005002957138548.html
- eBay: https://www.ebay.com/itm/165535123762
- Amazon.com: https://www.amazon.com/dp/B0CCTD9QFC

## 13. Case hardware: M2 standoffs and screws

**Qty:** 10 x M2 7 mm standoffs (switch plate to base plate), 6 x M2 8 mm standoffs (cover), 32 x M2 x 3 mm screws.  
**Check:** Female-female brass. No assortment kit was found with both 7 mm and 8 mm, so buy by length.

- AliExpress (standoffs, choose length): https://www.aliexpress.us/item/2251832718469363.html
- eBay (standoffs by length, 7 and 8 mm): https://www.ebay.com/itm/165375091991
- eBay (M2 screws, M2 x 3 option): https://www.ebay.com/itm/375606565020
- Amazon.com (M2 x 3 mm screws): https://www.amazon.com/dp/B0G4999778

## 14. Rubber feet and a USB data cable

8 small self-adhesive bumpers, and a USB-C data cable (not charge-only). Same as episode 1:
https://github.com/Symyon/keeb-builds/blob/main/ferris-sweep/PARTS.md

## 15. Optional: per-key LEDs, SK6812 Mini-E

**Qty:** 36 + a few spares (18 per half)  
**Check:** SK6812**MINI-E** (reverse mount, about 3.2 x 2.8 mm, four legs). Not the plain SK6812 MINI (3535) or the
5050 size. Skip them on a first build if you like: the keyboard works the same without them.

- splitkb (66-LED bundle): https://splitkb.com/products/sk6812mini-e-rgb-leds
- Adafruit (10 per pack, "SK6812-E", buy 4): https://www.adafruit.com/products/4960
- Keebio (25 per pack, sold out when checked): https://keeb.io/products/sk-6812-mini-e-rgb-leds-12-pack
- LCSC (bulk, the OPSCO part): https://www.lcsc.com/product-detail/C5149201.html
- No AliExpress or Amazon listing for the Mini-E was found when checked; on eBay, use the search below.

## 16. Optional: 3D-printed tray and acrylic cover

- **Tray:** an example 3D-printed tray with USB and TRRS openings for this wired build, in [case](case). Print it
  yourself or with a print service. It uses the same standoffs and screws as part 13.
- **Acrylic cover:** a clear or smoked acrylic cover can replace the circuit board cover. Cut it from the Swoop's
  cover outline (the cover file in the Swoop repository) at a laser-cutting service, 1.5 to 2 mm thick.
  With 2 mm acrylic, M2 x 4 mm screws hold better than 3 mm.

## Optional extras (not built in the video)

EC11 rotary encoders and knobs (replace the outer thumb key), 128x32 SSD1306 OLED screens.

## eBay searches

- MX hotswap sockets: https://www.ebay.com/sch/i.html?_nkw=kailh+mx+hotswap+socket+cpg151101
- SOD-123 diodes: https://www.ebay.com/sch/i.html?_nkw=1n4148w+sod-123
- XDA keycaps: https://www.ebay.com/sch/i.html?_nkw=xda+pbt+keycaps+1u
- M2 standoffs: https://www.ebay.com/sch/i.html?_nkw=m2+brass+standoff+female+7mm
- SK6812 Mini-E LEDs: https://www.ebay.com/sch/i.html?_nkw=sk6812+mini-e

## Tools

Same as episode 1, plus fine tweezers (36 surface-mount diodes and 48 jumpers): temperature-controlled iron with a
fine tip, thin flux-core solder, extra flux, flush cutters, a multimeter with continuity beep, solder wick,
a fan or fume extraction, and eye protection.
