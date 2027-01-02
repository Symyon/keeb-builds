# Parts list: Totem (original, rev 0.3), wireless (episode 9)

Quantities are for the whole keyboard, both halves. Clean links, no referral tags.
AliExpress and eBay first, Amazon as backup. Listings change, so check the exact type, size and count on the page before you order.

## 1. The boards: a kit, or your own

**Qty:** 1 kit, or 1 board (one board is both halves).
**Check:** pick **Wireless**. Switches, keycaps and batteries are not included.
- KeebSupply (Germany), the shop the designer links to. Boards with the diodes already soldered, 2 controllers, sockets, power switches, reset buttons, printed case, standoffs,
  screws and rubber feet: https://keeb.supply/products/geist-totem
  - Its packing list: https://docs.keeb.supply/instructions/totem/packing-list/
- SaberKeebs (US), the same kit: https://saberkeebs.com/products/geist-totem
- KeebSupply, only the boards, diodes already soldered: https://keeb.supply/products/totem-pcb
- eBay search: https://www.ebay.com/sch/i.html?_nkw=totem+split+keyboard+pcb
- Make your own: https://github.com/GEIGEIGEIST/TOTEM (CERN-OHL-P v2), folder `PCB`. Upload the gerber ZIP to a circuit board maker: 2 layers, 1.6 mm thick,
  258.7 x 94.35 mm.

A kit covers parts 2, 3, 5, 6, 8 and 9.

## 2. Controllers: Seeed Studio XIAO nRF52840 (part number 102010448)

**Qty:** 2.
**Check:** **nRF52840**, that's the one with Bluetooth. The **Sense** version works too. **Not the Plus:** its battery pads are in a different place. Get them **without
soldered pins**, because they have to lie flat on the board. A Pro Micro doesn't fit here.
- AliExpress: https://www.aliexpress.com/item/1005006988954136.html
- eBay search: https://www.ebay.com/sch/i.html?_nkw=seeed+xiao+nrf52840
- Amazon.com, 3 pcs: https://www.amazon.com/dp/B0DJ6NZVJT
- Seeed Studio: https://www.seeedstudio.com/Seeed-XIAO-BLE-nRF52840-p-5201.html
- RobotShop Canada: https://ca.robotshop.com/products/seeed-studio-xiao-nrf52840
- DigiKey Canada: https://www.digikey.ca/en/products/detail/seeed-technology-co-ltd/102010448/16652893
- Cheaper copies with the same chip: https://www.aliexpress.com/w/wholesale-seeed-studio-xiao-nrf52840.html . Compare the **back** with the original before you buy, because this
  board uses the pads on the back.

## 3. Choc hotswap sockets: Kailh CPG135001S30

**Qty:** 38 + a few spares.
**Check:** Choc, low profile, 1350. Not MX sockets (CPG151101).
- AliExpress, 100 pcs: https://www.aliexpress.us/item/3256806439537963.html
- eBay search: https://www.ebay.com/sch/i.html?_nkw=kailh+choc+hotswap+socket+1350
- Amazon.com, 50 pcs: https://www.amazon.com/dp/B0CLTHHJ31
- splitkb, 50 pcs, pick the **Choc** option: https://splitkb.com/collections/all/products/kailh-hotswap-sockets

## 4. Choc v1 switches and keycaps

**Switches, qty:** 38, any feel.
**Check:** Kailh Choc **v1** (PG1350). Not v2 (PG1353): its thicker post in the middle doesn't fit.
- AliExpress, Kailh Choc 1350, pick the feel and the pack size: https://www.aliexpress.com/item/1005005723938995.html
- eBay search: https://www.ebay.com/sch/i.html?_nkw=kailh+choc+v1+pg1350+switches
- Amazon.com, 35 pcs, so you need two packs: https://www.amazon.com/dp/B0FCYKV41M
- keeb.io, sold one by one: https://keeb.io/products/kailh-choc-low-profile-switches-v1

**Keycaps, qty:** 38, all the normal size (1u).
**Check:** two things. The **Choc v1 stem** (two small legs, not a cross), and the **size**: the keys here are 18 mm apart sideways and 17 mm up and down, so the caps have to be
narrow, about 17.5 x 16.5 mm. Caps made for MX switches don't fit.
- AliExpress, CFX PBT Choc keycaps: https://www.aliexpress.us/item/3256808307518129.html
- eBay search: https://www.ebay.com/sch/i.html?_nkw=choc+v1+keycaps+1u
- Amazon.com, Chocfox (CFX), 40 pcs, 1u: https://www.amazon.com/dp/B0CP281BLR
- splitkb, MBK blanks, 10 per pack, so four packs: https://splitkb.com/products/blank-mbk-choc-low-profile-keycaps
- keeb.io, Kailh Choc blanks, 1u: https://keeb.io/products/kailh-choc-blank-keycaps

## 5. Diodes: 1N4148W, SOD-123, surface mount (only for bare boards)

**Qty:** 38 + spares (a 100 pack).
**Check:** SOD-123. Boards from KeebSupply and SaberKeebs already have them.
- AliExpress, 100 pcs: https://www.aliexpress.com/i/32854082527.html
- eBay search: https://www.ebay.com/sch/i.html?_nkw=1n4148w+sod-123
- Amazon.com, Bridgold 100 pcs: https://www.amazon.com/dp/B0H93DJCNK

## 6. Power switches and reset buttons

**Power switch, qty:** 2 + spares.
**Check:** **MSK12C02** (also written MSK-12C02), surface mount, 7 pins, the slider points out to the side.
- AliExpress: https://www.aliexpress.com/item/32863424888.html
- eBay search: https://www.ebay.com/sch/i.html?_nkw=msk-12c02
- Amazon.com, 18 pcs: https://www.amazon.com/dp/B08ZT5QTDV
- LCSC: https://www.lcsc.com/product-detail/C431540.html

**Reset button, qty:** 2 + a spare.
**Check:** Alps **SKHLLCA010**, or a copy with exactly that number. It points sideways and has legs that go through the board.
- AliExpress search: https://www.aliexpress.com/w/wholesale-skhllca010.html
- eBay search: https://www.ebay.com/sch/i.html?_nkw=skhllca010
- Amazon.com, 10 pcs: https://www.amazon.com/dp/B0F335PNCY
- LCSC: https://www.lcsc.com/product-detail/C139766.html

## 7. Batteries: LiPo, 3.7 V, size 751517

**Qty:** 2.
**Check:** the size, **7.5 mm thick, 15 mm wide, 17 mm long**. The listing should say **protection circuit** (also called PCM or protection
board) and show **bare wires**. Many batteries in this size are made for tiny drones, so read the listing for the protection circuit before you buy. If yours has a plug, cut
it off **one wire at a time**.
- AliExpress search: https://www.aliexpress.com/w/wholesale-751517-battery.html
- eBay search: https://www.ebay.com/sch/i.html?_nkw=751517+3.7v+lipo
- Amazon.com, 2 pcs, with a plug: https://www.amazon.com/dp/B0FGPRR1TW

**Can't find one with protection?** Size **501220** (5 x 12 x 20 mm) is smaller, so it goes into the same space.
- eBay search: https://www.ebay.com/sch/i.html?_nkw=501220+3.7v+lipo+pcm
- Amazon.com, 10 pcs, with protection: https://www.amazon.com/dp/B07C2DBCVG

## 8. The case

**Qty:** 2 printed tops + 2 printed bottoms (a left and a right one of each).
**Check:** take the four files marked **BLE**. They have the opening for the power switch and no hole for a cable jack.
- Files: https://github.com/GEIGEIGEIST/TOTEM/tree/main/case . Made for resin printing. The designer had good results from https://jlcpcb.com and https://www.pcbway.com .
- Optional, for tenting: the tenting bottom parts in the same folder, and 4 small folding laptop feet. The designer's example:
  https://www.aliexpress.com/item/1005005605228469.html

## 9. Case hardware

**Standoffs, qty:** 8, M2, round, **9 mm** long, with a thread at both ends.
**Check:** the outside is **no more than 3 mm** thick, and round, not six-sided. The tubes in the case are 3.1 mm wide, so the 3.15 mm ones some keyboard shops sell may not go
in. The KeebSupply kit uses 9 mm. The original list says 6 mm, but the case files leave 9.5 mm of space.
- AliExpress, round, 3 to 35 mm, pick 9 mm: https://www.aliexpress.us/item/3256801818386725.html
- eBay search: https://www.ebay.com/sch/i.html?_nkw=m2+9mm+round+brass+standoff+female+3mm
- Audiophonics (France), M2 x 9 mm, 3 mm thick, 10 pcs:
  https://www.audiophonics.fr/en/visserie-entretoises/brass-spacers-female-female-m2x9mm-x10-p-11809.html

**Screws, qty:** 16, **M2 x 5 mm, countersunk** (flat head with a cone under it).
**Check:** use 5 mm with the 9 mm standoffs.
- AliExpress, pick M2 and 5 mm: https://www.aliexpress.us/item/3256808613048611.html
- eBay search: https://www.ebay.com/sch/i.html?_nkw=m2+x+5mm+countersunk+screw
- Amazon.com, 100 pcs: https://www.amazon.com/dp/B01HBFC5MC

**Rubber feet, qty:** 8, thin, round, **8.5 mm** wide.
**Check:** not wider than 8.5 mm, or they don't fit into the round spots. A bit smaller is fine.
- AliExpress, sizes from 5 mm: https://www.aliexpress.us/item/3256803817286793.html
- eBay search: https://www.ebay.com/sch/i.html?_nkw=8.5mm+round+rubber+feet+self+adhesive
- DigiKey, 3M SJ5302, 7.9 mm wide, 2.2 mm thick: https://www.digikey.com/en/products/detail/3m/SJ5302-R25/7402682

## 10. USB-C cable and flux

**Qty:** 1 USB-C cable, or 2 to make testing easier, and some flux.
**Check:** the cable carries **data**, not only power. Flux made for electronics.
- eBay searches: cable https://www.ebay.com/sch/i.html?_nkw=usb-c+data+cable ; flux https://www.ebay.com/sch/i.html?_nkw=no+clean+flux+electronics
- Amazon.com, Anker USB-C to USB-C, 2-pack: https://www.amazon.com/dp/B088NRLMPV

## The wired version instead

**Leave out:** the XIAO nRF52840, the batteries and the power switches. **Add** the parts below. For the case, take the files marked **USB**. Or buy the **Wired** option of the
kit in part 1, which has the controllers, the jacks and the cable.

**Controllers, qty:** 2 x Seeed Studio **XIAO RP2040** (part number 102010428). **Check:** RP2040, without soldered pins.
- AliExpress: https://www.aliexpress.us/item/3256807327891571.html
- eBay search: https://www.ebay.com/sch/i.html?_nkw=seeed+xiao+rp2040
- Amazon.com: https://www.amazon.com/dp/B09NNVNW7M
- Seeed Studio: https://www.seeedstudio.com/XIAO-RP2040-v1-0-p-5026.html

**TRRS jacks, qty:** 2. **Check:** **MJ-4PP-9**, 4 pins that go through the board. The designer's list says a **PJ-320A** works too, and that's the name most shops use.
- AliExpress, PJ-320A, 4 pins, 20 pcs: https://www.aliexpress.com/item/32368285821.html
- eBay search: https://www.ebay.com/sch/i.html?_nkw=pj-320a+trrs+jack
- splitkb, PJ-320A, set of 2: https://splitkb.com/products/trrs-jacks

**TRRS cable, qty:** 1. **Check:** 4-pole, 3.5 mm, male to male.
- AliExpress, coiled: https://www.aliexpress.us/item/3256803906015038.html
- eBay search: https://www.ebay.com/sch/i.html?_nkw=trrs+3.5mm+4+pole+male+to+male+cable
- Amazon.com, 1 m, coiled: https://www.amazon.com/dp/B0GMXZRNGY

## Other Totem boards

Different builds. The steps for this episode are for the original, version 0.3.
- **TOTEMX**, for those who want normal **MX** switches. The same 38 keys, a bit bigger, the same controllers and the same firmware. I didn't find a shop that sells it, so you
  order the boards from the design files: https://github.com/azhizhinov/TOTEMX
- **TOTEM Plus 1**, for those who want one more pinky key on each half: 40 keys, Choc switches. You order these boards yourself too:
  https://github.com/Atila-M-Schrieber/TOTEM-Plus-1
- **Ready-made**, for those who don't want to solder at all:
  - Mechboards (UK), built, wireless, with batteries, switches and keycaps: https://mechboards.co.uk/products/geist-totem-pre-build
  - KeebSupply can build the kit for you, as an option on the kit page: https://keeb.supply/products/geist-totem

## Tools

Soldering iron, thin solder, tweezers, flush cutters, scissors, a small file and a dust mask (for the snapped edges), tape, a multimeter (for the battery wires), and a
screwdriver or Allen key that fits your screws.
