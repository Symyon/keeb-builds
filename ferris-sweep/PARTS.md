# Parts list (episode 1, wired)

Quantities are for the whole keyboard, both halves. Checked 2026-12-15.
AliExpress and eBay first (usually cheaper for these parts), Amazon as a backup. eBay listings end often; searches are at the bottom.

## Complete kit (to save time)

**beekeeb, Ferris Sweep Hotswap (Bling LP) Low Profile Split Keyboard DIY Kit, RP2040 Wired:** https://shop.beekeeb.com/products/wired-rp2040-ferris-sweep-kit

Same board as the video. US$48 when checked (2026-12-15). You still solder it.

- **Includes:** the PCB, 2 RP2040 Sea-Picro controllers, 4 controller sockets with pins, 34 Kailh Choc v1 hotswap sockets, 2 TRRS jacks, 1 TRRS cable, 2 reset buttons.
- **Not included:** switches and keycaps (add-ons on the same page), a case, the USB cable and tools.
- **Firmware:** the Sea-Picro isn't the KB2040, so the `CONVERT_TO` value in step 4 differs. Check beekeeb's or the Sea-Picro build guide for it.

No complete DIY Sweep kit was on AliExpress or eBay when checked: AliExpress mostly sells finished wireless Sweeps ("Cradio"), eBay had finished boards and bare PCBs.

## 1. Sweep Bling LP circuit board

**Qty:** 1 panel (holds both halves)  
**Check:** Not sold on Amazon, AliExpress or eBay. Order it from a PCB maker (JLCPCB and others) with the Bling LP gerber file from the Sweep repo: 1.6 mm, 2 layers, the whole panel.

- Sweep repo (gerbers): https://github.com/davidphilipbarr/Sweep

## 2. Kailh Choc hotswap sockets (CPG135001S30)

**Qty:** 34 + a few spare  
**Check:** Must say Choc / low profile / 1350. Not MX sockets (CPG151101S11).

- AliExpress: https://www.aliexpress.com/item/1005005337309516.html
- eBay: https://www.ebay.com/itm/395050688212
- Amazon.com: https://www.amazon.com/dp/B09N32QB4S
- Amazon.ca: https://www.amazon.ca/dp/B0CTQRJSD2

## 3. Kailh Choc v1 switches (PG1350), any feel

**Qty:** 34  
**Check:** Choc v1 / PG1350 only. Not Choc v2 (PG1353), not Choc Mini.

- AliExpress: https://www.aliexpress.com/item/1005005446722280.html
- eBay: https://www.ebay.com/itm/840159647528
- Amazon.com: https://www.amazon.com/dp/B0FCYKV41M
- Amazon.ca: https://www.amazon.ca/dp/B0BLBZSX9W

## 4. Choc v1 keycaps for Choc spacing

**Qty:** 34 x 1u  
**Check:** Choc v1 stem, and small enough for 18 x 17 mm spacing (about 17.5 x 16.5 mm or less). Not MX caps.

- AliExpress: https://www.aliexpress.com/item/1005004545038847.html
- eBay: https://www.ebay.com/itm/236791182453
- Amazon.com: https://www.amazon.com/dp/B0BCV9MN56
- Amazon.ca: https://www.amazon.ca/dp/B0DFH34LGT

## 5. Adafruit KB2040 (the controller in the video)

**Qty:** 2  
**Check:** Adafruit product 5302. Not on AliExpress. Adafruit sells it directly; the eBay listing is open box.

- Adafruit: https://www.adafruit.com/product/5302
- eBay (open box): https://www.ebay.com/itm/116373089828
- Amazon.com: https://www.amazon.com/dp/B09PZMFQ7K

## 6. Cheaper option: RP2040 Pro Micro clone, USB-C

**Qty:** 2 from the same listing  
**Check:** Pinout must match the standard Pro Micro (RP2040 Community Edition). Test every key before soldering: some batches have 4 dead pins.

- AliExpress: https://www.aliexpress.com/item/1005007335888219.html
- eBay: https://www.ebay.com/itm/405038941225
- Amazon.com: https://www.amazon.com/dp/B0DJKL5X29
- Amazon.ca: https://www.amazon.ca/dp/B0GXDKFZZN

## 7. Cheaper option: classic Pro Micro, ATmega32U4, 5V 16 MHz

**Qty:** 2 from the same listing  
**Check:** 5V / 16 MHz. Prefer USB-C. No pre-soldered headers.

- AliExpress: https://www.aliexpress.com/item/1005008650839719.html
- eBay: https://www.ebay.com/itm/134302027273
- Amazon.com: https://www.amazon.com/dp/B09KGY2NWT
- Amazon.ca: https://www.amazon.ca/dp/B09KGY2NWT

## 8. Low-profile controller sockets and pins

**Qty:** 4 strips (12-pin) + 48 pins  
**Check:** Best: Mill-Max 315-43-112-41-003000 strips and Mill-Max 3320-0-00-15-00-00-03-0 pins (search the part numbers at Digi-Key, Mouser or a keyboard shop). The Amazon links are generic round machined headers: they work but sit higher.

- Amazon.com (sockets): https://www.amazon.com/dp/B0187LTEX2
- Amazon.com (pins): https://www.amazon.com/dp/B07DRDDHDM
- Amazon.ca (sockets + pins): https://www.amazon.ca/dp/B08NCVMPHC

## 9. PJ-320A TRRS jacks

**Qty:** 2  
**Check:** PJ-320A, 4 pin, through-hole (DIP).

- AliExpress: https://www.aliexpress.com/item/32368285821.html
- eBay: https://www.ebay.com/itm/386888938194
- Amazon.com: https://www.amazon.com/dp/B0B9Y21P53
- Amazon.ca: https://www.amazon.ca/dp/B08H4DTSVH

## 10. TRRS cable, 3.5 mm, 4-pole, male to male

**Qty:** 1  
**Check:** 4-pole TRRS (three black rings on the plug). A 3-pole headphone cable won't work.

- AliExpress: https://www.aliexpress.com/item/1005002329954973.html
- eBay: https://www.ebay.com/itm/271569613056
- Amazon.com: https://www.amazon.com/dp/B00MJEJ3EY
- Amazon.ca: https://www.amazon.ca/dp/B0B219CGCF

## 11. Reset buttons, Omron B3U-1000P (optional)

**Qty:** 2  
**Check:** B3U-1000P exactly. Cheap packs may be clones.

- AliExpress: https://www.aliexpress.com/item/1005002957138548.html
- eBay: https://www.ebay.com/itm/165535123762
- Amazon.com: https://www.amazon.com/dp/B0CCTD9QFC

## 12. Rubber feet (bumpons)

**Qty:** 8  
**Check:** Small clear self-adhesive bumpers, about 10 x 3 mm.

- AliExpress: https://www.aliexpress.com/item/1005006455782191.html
- eBay: https://www.ebay.com/itm/366857637515
- Amazon.com: https://www.amazon.com/dp/B07JFGW1XC
- Amazon.ca: https://www.amazon.ca/dp/B07JFGW1XC

## 13. USB cable that carries data

**Qty:** 1  
**Check:** A data cable, not charge-only. USB-C on the board end.

- Amazon.com (USB-C to C): https://www.amazon.com/dp/B072JYDQ7N
- Amazon.com (USB-A to C): https://www.amazon.com/dp/B01A6F3WHG
- Amazon.ca (USB-A to C): https://www.amazon.ca/dp/B07DD5YHMH

## 14. M2 screws, for the printed case only

**Qty:** 8 (4 per half)  
**Check:** M2 thread; check the case model for the length.

- Amazon.com: https://www.amazon.com/dp/B0D472CPMY
- Amazon.ca: https://www.amazon.ca/dp/B0CQP63C5V

## eBay searches

- Sockets: https://www.ebay.com/sch/i.html?_nkw=kailh+choc+hotswap+socket+1350
- Switches: https://www.ebay.com/sch/i.html?_nkw=kailh+choc+v1+pg1350+switches
- Keycaps: https://www.ebay.com/sch/i.html?_nkw=choc+v1+keycaps+1u
- RP2040 Pro Micro: https://www.ebay.com/sch/i.html?_nkw=rp2040+pro+micro+type-c
- TRRS cable: https://www.ebay.com/sch/i.html?_nkw=trrs+3.5mm+4+pole+male+to+male+cable

## Tools

Temperature-controlled iron with a ~2 mm chisel tip, thin flux-core solder, extra flux, flush cutters, tweezers,
a multimeter with continuity beep, solder wick, a fan or fume extraction, and eye protection.
