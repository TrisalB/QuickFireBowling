# QuickFireBowling

<img width="873" height="480" alt="Screenshot 2026-12-19 at 7 09 45 PM" src="https://github.com/user-attachments/assets/1c67c898-bb9e-41c1-a772-a0f99d221248" />

**Onshape Link**: 
https://cad.onshape.com/documents/3ebd78755ca1ba6bcaf74b40/w/663898e4e2ebb37fe7bd82a1/e/903c91c55e05e52d030e2033?renderMode=0&uiState=6b270695b8fd04b6dc89fc9f 

Quickfire Bowling Machine is a machine that bowls using two motorized RS-555 wheels that rotate toward to launch out a tennis ball as fast as possible. Bowling is the same thing as pitching in cricket. I am my cricket team's captain, so I built this in order to practice batting in the winter when no one else on my teamis available. The dual-wheel drive works like this: a ball is fed into a PVC pipe that sends it in between the wheels, from where it is launched forward at high speed. 

The main parts are two large wheels on metal shafts that have motors powering them, a PVC pipe feeding the ball into the pinch point between the wheels, all of which stand upon two high legs. All this took three days to design and code, and now we are waiting on a grant from a local hack club to buy electronics and 3d print parts before we can actually build it.

To control such a machine, I have made a macropad that you use to select what type of ball is to be bowled, consequently changing the motor speed to bowl such a ball. The secondary motor plate, connecting the main motor plate to the supporting post, has the speed keypad in the back connected to a microcontroller adjusting the speed of each wheel independently to simulate different types of balls: slower, angled in, and angled out. I learnt Kicad PCB design to make it.

This is the pad: BowlingPad

# Cad

<img width="1856" height="1312" alt="image" src="https://github.com/user-attachments/assets/3253b651-9724-4ca5-8464-379aa9051aa6" />
Everything fits together with M3x16mm screws Made in Onshape

# Firmware
The firmware for the Seeed XIAO RP2040 is written in C++ (Arduino) and compiled into a single `.uf2` binary located in the `firmware/` folder (`QuickFireBowling.ino.uf2`).

### How to Flash the Binary
1. Download `QuickFireBowling.ino.uf2` from the `firmware/` directory (or the latest Release).
2. Hold down the **BOOT** button on the Seeed XIAO RP2040 while plugging it into your computer via USB-C.
3. Release the **BOOT** button. The board will mount as a USB mass storage drive named **`RPI-RP2`**.
4. Drag and drop `QuickFireBowling.ino.uf2` directly onto the **`RPI-RP2`** drive.
5. The board will automatically eject itself and reboot running the QuickFire Bowling Machine firmware.

# KiCad
<img width="856" height="556" alt="image" src="https://github.com/user-attachments/assets/fba1ed36-474e-4f14-8646-06bf5c6e58c8" />
<img width="670" height="1368" alt="image" src="https://github.com/user-attachments/assets/11d0f08a-5064-451c-b9e7-22abe77e5cdb" />
To make it, I first had to learn KiCad, where I made this:

And now, time for the final product:

# Final Product

<img width="933" height="1450" alt="image" src="https://github.com/user-attachments/assets/57abee31-b818-42a8-be2c-b635e3f2645c" />

Speedpad motor controller:

<img width="1600" height="1462" alt="image" src="https://github.com/user-attachments/assets/c3802a18-9a84-4cb6-9a49-a08d86fa28d3" />

Stand Fit:

<img width="286" height="379" alt="Screenshot 2026-12-19 at 7 10 41 PM" src="https://github.com/user-attachments/assets/1f81cdde-a533-425b-a00a-70c8beedb749" />

# 3D Printed Parts
The main and secondary motor plates are to be 3D printed, both with a thickness of 18mm. 
PETG or ABS filament
Nozzle size: 0.4 mm
Layer Height: 0.2 mm
Perimeters: 5 (~2.0 mm thick)
Top & Bottom Shell Layers: 6 top layers / 6 bottom layers
Infill: 40% Gyroid
Supports: None

# BOM

| Part | Qty | Unit price | Line total | Funding | Link |
|---|---:|---:|---:|---|---|
| Main Vehicle Motor Plate | 1 | $0.00 | $0.00 | Paying myself | Self-sourced |
| Secondary Motor Plate | 1 | $0.00 | $0.00 | Paying myself | Self-sourced |
| Flywheel Discs | 2 | $0.00 | $0.00 | Paying myself | Self-sourced |
| Feeder Clamps | 2 | $0.00 | $0.00 | Paying myself | Self-sourced |
| MacroPad Case | 1 | $0.00 | $0.00 | Paying myself | Self-sourced |
| Keycaps | 3 | $0.00 | $0.00 | Paying myself | Self-sourced |
| Seeed XIAO RP2040 | 1 | $9.99 | $9.99 | Grant | [Amazon](https://www.amazon.com/dp/B09NNVNW7M) |
| Motor Driver | 2 | $7.50 | $15.00 | Grant | [Adafruit](https://www.adafruit.com/product/3190) |
| DC Motors, RS-555 | 2 | $12.87 | $25.74 | Grant | [Amazon](https://www.amazon.com/dp/B0FFGTKPDG) |
| 12V 5A Wall Adapter | 1 | $12.49 | $12.49 | Grant | [eBay](https://www.ebay.com/itm/377154191102) |
| Wire (Red and Black) | 1 | $14.95 | $14.95 | Grant | [eBay](https://www.ebay.com/itm/960179660218) |
| Flywheel Rings | 1 | $28.94 | $28.94 | Grant | [eBay](https://www.ebay.com/itm/800427569928) |
| Flywheel Grip / Rubber | 2 | $3.25 | $6.50 | Grant | [Home Depot](https://www.homedepot.com/p/Rubber-Cal-50A-Durometer-Neoprene-Sheet-1-8-in-Thick-x-2-in-Width-x-36-in-Length-Smooth-Finish-Black-Rubber-Sheet-0-5-sq-ft-30-005-125-002-036/314459352) |
| Motor Shaft Coupler Hubs | 2 | $5.99 | $11.98 | Grant | [goBILDA](https://www.gobilda.com/1314-series-steel-set-screw-hub-1-8-bore/) |
| Contact Cement | 1 | $10.95 | $10.95 | Grant | [eBay](https://www.ebay.com/itm/354188370200) |
| Feed Tube | 1 | $6.98 | $6.98 | Grant | [Home Depot](https://www.homedepot.com/p/IPEX-3-in-x-24-in-PVC-Sch-40-Pipe-2203/202300524) |
| Pivot Pipe (3/4 in.) | 1 | $3.24 | $3.24 | Grant | [Home Depot](https://www.homedepot.com/p/IPEX-3-4-in-x-2-ft-PVC-DWV-Schedule-40-Pipe-022411/334678321) |
| Center Post (1 in.) | 1 | $4.26 | $4.26 | Grant | [Home Depot](https://www.homedepot.com/p/IPEX-1-in-x-24-in-Rigid-PVC-Schedule-40-Pipe-22412/202300506) |
| Legs | 4 | $1.67 | $6.68 | Grant | [Home Depot](https://www.homedepot.com/p/1-in-x-2-in-x-8-ft-Furring-Strip-Board-160954/100009348) |
| Leg Saddles | 1 | $2.98 | $2.98 | Grant | [Home Depot](https://www.homedepot.com/p/2-in-x-2-in-x-8-ft-Furring-Strip-Board-165360/202076422) |
| Hose Clamps | 2 | $3.38 | $6.76 | Grant | [Home Depot](https://www.homedepot.com/p/Everbilt-3-4-in-Stainless-Steel-Hose-Clamp-6756595/202309381) |
| M4 x 20 Screws | 1 | $3.18 | $3.18 | Grant | [Fastener Express](https://www.fastener-express.com/m4-x-7-x-20mm-socket-head-cap-screws-alloy-qty-20.aspx) |
| M4 x 60 Screws | 1 | $6.74 | $6.74 | Grant | [Fastener Express](https://www.fastener-express.com/m4-x-7-x-60mm-socket-head-cap-screws-alloy-qty-10.aspx) |
| M4 x 35 Screws | 1 | $3.75 | $3.75 | Grant | [Fastener Express](https://www.fastener-express.com/m4-x-7-x-35mm-socket-head-cap-screws-alloy-qty-20.aspx) |
| M4 Lock Nuts | 1 | $2.54 | $2.54 | Grant | [Fastener Express](https://www.fastener-express.com/m4-x-7mm-lock-nuts-plated-qty-20.aspx) |
| M4 Washers | 1 | $1.78 | $1.78 | Grant | [Fastener Express](https://www.fastener-express.com/4mm-metric-flat-washers-plated-qty-50.aspx) |
| M6 x 80 Screw | 1 | $1.25 | $1.25 | Grant | [Home Depot](https://www.homedepot.com/s/836881) |
| M6 x 50 Screws | 1 | $8.80 | $8.80 | Grant | [Home Depot](https://www.homedepot.com/p/Hillman-M6-1-00-x-50-mm-Internal-Hex-Socket-Cap-Head-Cap-Screws-5-Pack-45343/204794763) |
| M6 Lock Nuts | 1 | $1.25 | $1.25 | Grant | [Home Depot](https://www.homedepot.com/p/Everbilt-M6-1-0-Stainless-Steel-Lock-Nut-4-Pieces-837191/321071849) |
| M6 Washers | 1 | $2.17 | $2.17 | Grant | [Fastener Express](https://www.fastener-express.com/6mm-metric-flat-washers-plated-qty-50.aspx) |
| M2.5 x 20 Screws and Nuts | 1 | $2.25 | $2.25 | Already own | [eBay](https://www.ebay.com/itm/296517118311) |
| Wood Screws (#8 x 1-1/4 in.) | 1 | $1.57 | $1.57 | Grant | [Home Depot](https://www.homedepot.com/s/829781) |
| Zip Ties | 4 | $0.00 | $0.00 | Paying myself | Self-sourced |
| Electrical Tape | 1 | $0.00 | $0.00 | Paying myself | Self-sourced |
| Soldering Iron | 1 | $0.00 | $0.00 | Paying myself | Borrowed |
| Tennis Ball | 1 | $0.00 | $0.00 | Paying myself | Self-sourced |
| Shipping: Fastener Express | 1 | $8.95 | $8.95 | Grant | Fastener Express |
| Shipping: goBILDA | 1 | $8.41 | $8.41 | Grant | goBILDA |
| Sales tax: goBILDA | 1 | $1.81 | $1.81 | Grant | goBILDA |
| Shipping: Adafruit | 1 | $6.42 | $6.42 | Grant | Adafruit |
| Sales tax: Adafruit | 1 | $1.90 | $1.90 | Grant | Adafruit |
| **Total** | | | **$230.21** | | |
| **Grant total** | | | **$227.96** | | |

# Credits
- Used Hack Club's uplink guide on macropad to make the speedpad
- Used Claude to reformat BOM as a github table

# Hazard
motors were attached to parts while they were unpowered, and we will keep a safe distance from them when spinning.
Batteries are always unplugged in order to stop the machine/let it rest after use.
