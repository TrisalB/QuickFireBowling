# QuickFireBowling

<img width="873" height="480" alt="Screenshot 2026-12-19 at 7 09 45 PM" src="https://github.com/user-attachments/assets/1c67c898-bb9e-41c1-a772-a0f99d221248" />

**Onshape Link**: 
https://stuy.onshape.com/documents/3ebd78755ca1ba6bcaf74b40/w/663898e4e2ebb37fe7bd82a1/e/903c91c55e05e52d030e2033?renderMode=0&uiState=6b270695b8fd04b6dc89fc9f 

Quickfire Bowling Machine is a machine that bowls using two motorized RS-555 wheels that rotate toward to launch out a tennis ball as fast as possible. Bowling is the same thing as pitching in cricket. I am my cricket team's captain, so I built this in order to practice batting in the winter when no one else on my teamis available. The dual-wheel drive works like this: a ball is fed into a PVC pipe that sends it in between the wheels, from where it is launched forward at high speed. 

The main parts are two large wheels on metal shafts that have motors powering them, a PVC pipe feeding the ball into the pinch point between the wheels, all of which stand upon two high legs. All this took three days to design and code, and now we are waiting on a grant from a local hack club to buy electronics and 3d print parts before we can actually build it.

To control such a machine, I have made a macropad that you use to select what type of ball is to be bowled, consequently changing the motor speed to bowl such a ball. The secondary motor plate, connecting the main motor plate to the supporting post, has the speed keypad in the back connected to a microcontroller adjusting the speed of each wheel independently to simulate different types of balls: slower, angled in, and angled out. I learnt Kicad PCB design to make it.

This is the pad: BowlingPad

# Cad

<img width="1856" height="1312" alt="image" src="https://github.com/user-attachments/assets/3253b651-9724-4ca5-8464-379aa9051aa6" />
Everything fits together with M3x16mm screws Made in Onshape

# KiCad
<img width="856" height="556" alt="image" src="https://github.com/user-attachments/assets/fba1ed36-474e-4f14-8646-06bf5c6e58c8" />
<img width="670" height="1368" alt="image" src="https://github.com/user-attachments/assets/11d0f08a-5064-451c-b9e7-22abe77e5cdb" />
To make it, I first had to learn KiCad, where I made this:

# Firmware
The firmware for this was written in KMK

And now, time for the final product:

#Final Product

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

## 3D Printed Parts
# Bill of materials

**Total: $237.53** before tax and shipping. Costs are for the full quantity in each row.

| Section | Cost |
|---|---:|
| 3D printed parts | $0.00 |
| Electronics | $71.21 |
| Flywheels and drivetrain | $80.03 |
| Frame and structure | $36.47 |
| Fasteners | $49.82 |
| Consumables and tools | $0.00 |
| **Total** | **$237.53** |

## 3D printed parts

| Part | Qty | Cost | Description | Material | Source |
|---|---:|---:|---|---|---|
| Main Vehicle Motor Plate | 1 | $0.00 | Holds the motors and the feed tube | PETG | Self-sourced |
| Secondary Motor Plate | 1 | $0.00 | Connects the main plate to the stand | PETG | Self-sourced |
| Flywheel Discs | 2 | $0.00 | Flywheel centers; bolt to the motor hubs | PETG | Self-sourced |
| Feeder Clamps | 2 | $0.00 | Hold the feed chute in place | PLA | Self-sourced |
| MacroPad Case | 1 | $0.00 | Holds the electronics | PLA | Self-sourced |
| Keycaps | 3 | $0.00 | Keycaps for the macropad | PLA | Self-sourced |

## Electronics

| Part | Qty | Cost | Description | Material | Source |
|---|---:|---:|---|---|---|
| Seeed XIAO RP2040 | 1 | $9.99 | Microcontroller; runs the speed-control code | N/A | [Amazon](https://www.amazon.com/dp/B09NNVNW7M) |
| Motor Driver | 2 | $15.00 | Connects motors to the microcontroller | N/A | [Adafruit](https://www.adafruit.com/product/3190) |
| DC Motors, RS-555 | 2 | $25.74 | Spin the flywheels at high speed | N/A | [Amazon](https://www.amazon.com/dp/B0FFGTKPDG) |
| 12V 5A Wall Adapter | 1 | $12.49 | Powers both motors; has a screw terminal plug | N/A | [eBay](https://www.ebay.com/itm/377154191102) |
| Wire (Red and Black) | 1 | $7.99 | Runs from adapter to controller and motors | Insulated copper | [GigaParts](https://www.gigaparts.com/bonded-red-black-wire-18awg-25ft.html) |

## Flywheels and drivetrain

| Part | Qty | Cost | Description | Material | Source |
|---|---:|---:|---|---|---|
| Flywheel Rings | 2 | $35.46 | Outer rim of the flywheels, cut from one piece of pipe | PVC pipe | [eBay](https://www.ebay.com/itm/800427569928) |
| Flywheel Grip / Rubber | 2 | $22.62 | Rubber strip around the flywheel that grips the ball | Neoprene rubber | [Volition](https://www.govolition.com/product/V1-920100917) |
| Motor Shaft Coupler Hubs | 2 | $11.98 | Attach the flywheels to the motor shafts | Zinc-plated steel | [goBILDA](https://www.gobilda.com/1314-series-steel-set-screw-hub-1-8-bore/) |
| Contact Cement | 1 | $9.97 | Glues rubber grip to the flywheels | Adhesive | [Walmart](https://www.walmart.com/ip/DAP-Weldwood-Contact-Cement-3-oz-Clear-Neoprene-Rubber-Adhesive/20370938) |

## Frame and structure

| Part | Qty | Cost | Description | Material | Source |
|---|---:|---:|---|---|---|
| Feed Tube | 1 | $11.51 | Guides the ball into the flywheels | PVC pipe | [Home Depot](https://www.homedepot.com/p/IPEX-3-in-x-24-in-PVC-Sch-40-Pipe-2203/202300524) |
| Pivot Pipe (3/4 in.) | 1 | $3.16 | Joins the two motor plates; lets the launcher tilt | PVC pipe | [Home Depot](https://www.homedepot.com/p/IPEX-3-4-in-x-2-ft-PVC-DWV-Schedule-40-Pipe-022411/334678321) |
| Center Post (1 in.) | 1 | $5.38 | Vertical post holding the launcher on the legs | PVC pipe | [Home Depot](https://www.homedepot.com/p/IPEX-1-in-x-24-in-Rigid-PVC-Schedule-40-Pipe-22412/202300506) |
| Legs | 4 | $6.68 | 1245 mm long, 35 mm wide, 19 mm thick; 1 board per leg | Softwood | [Home Depot](https://www.homedepot.com/p/1-in-x-2-in-x-8-ft-Furring-Strip-Board-160954/100009348) |
| Leg Saddles | 4 | $2.98 | Blocks at top of legs, all cut from 1 board | Softwood | [Home Depot](https://www.homedepot.com/p/2-in-x-2-in-x-8-ft-Furring-Strip-Board-165360/202076422) |
| Hose Clamps | 2 | $6.76 | Hold legs to center post | Stainless steel | [Home Depot](https://www.homedepot.com/p/Everbilt-3-4-in-Stainless-Steel-Hose-Clamp-6756595/202309381) |

## Fasteners

| Part | Qty | Cost | Description | Material | Source |
|---|---:|---:|---|---|---|
| M4 x 20 Screws | 8 | $3.18 | Connect flywheel discs to the hubs | Alloy steel | [Fastener Express](https://www.fastener-express.com/metric-socket-head-cap-screws-alloy-steel.aspx) |
| M4 x 60 Screws | 8 | $6.74 | Connect motor clamps to main plate | Alloy steel | [Fastener Express](https://www.fastener-express.com/m4-x-7-x-60mm-socket-head-cap-screws-alloy-qty-10.aspx) |
| M4 x 35 Screws | 4 | $3.75 | Connect tube straps to main plate | Alloy steel | [Fastener Express](https://www.fastener-express.com/m4-x-7-x-35mm-socket-head-cap-screws-alloy-qty-20.aspx) |
| M4 Lock Nuts | 12 | $5.85 | For clamp and strap screws | Stainless steel | [Home Depot](https://www.homedepot.com/p/Everbilt-M4-0-7-Stainless-Steel-Lock-Nut-4-Pieces-837171/321071795) |
| M4 Washers | 32 | $4.96 | For all M4 screws | Stainless steel | [Home Depot](https://www.homedepot.com/p/Hillman-Stainless-Steel-Metric-Flat-Washer-M4-Screw-Size-4118/204801237) |
| M6 x 80 Screw | 1 | $3.75 | Clamps secondary plate to pivot pipe | Steel | [Home Depot](https://www.homedepot.com/p/Everbilt-M6-1-0-x-80-mm-Internal-Hex-Plain-Metric-Socket-Head-Cap-Screw-2-Piece-per-Bag-845058/204834740) |
| M6 x 50 Screws | 2 | $8.80 | Pivot hole and curved slot | Stainless steel | [Home Depot](https://www.homedepot.com/p/Hillman-M6-1-00-x-50-mm-Internal-Hex-Socket-Cap-Head-Cap-Screws-5-Pack-45343/204794763) |
| M6 Lock Nuts | 3 | $2.97 | For M6 screws | Stainless steel | [Home Depot](https://www.homedepot.com/p/Everbilt-M6-1-0-Stainless-Steel-Lock-Nut-4-Pieces-837191/321071849) |
| M6 Washers | 5 | $6.00 | For M6 screws | Zinc-plated steel | [Home Depot](https://www.homedepot.com/p/M6-Zinc-Plated-Flat-Washers-4-Piece-803548/204276430) |
| M2.5 x 20 Screws and Nuts | 4 sets | $2.25 | Close the speed controller housing (comes in a kit) | Steel | [eBay](https://www.ebay.com/itm/296517118311) |
| Wood Screws (#8 x 1-1/4 in.) | 4 | $1.57 | Fix the pivot pipe | Zinc-plated steel | [Home Depot](https://www.homedepot.com/p/Everbilt-8-x-1-1-4-in-Phillips-Oval-Head-Zinc-Plated-Wood-Screw-4-Pack-808301/204587449) |

## Consumables and tools

| Part | Qty | Cost | Description | Material | Source |
|---|---:|---:|---|---|---|
| Zip Ties | 4 | $0.00 | Hold the speed keypad to the secondary plate | Nylon | Self-sourced |
| Electrical Tape | 1 | $0.00 | Covers wire joints; gives motors and pivot pipes a snug fit | Electrical tape | Self-sourced |
| Soldering Iron | 1 | $0.00 | Solders the switches and wires | N/A | Borrowed |
| Tennis Ball | 1 | $0.00 | The ball | Rubber, felt | Self-sourced |

Total $237.53 before tax and shipping.

# Credits
- Used Hack Club's uplink guide on macropad to make the speedpad
- Used Claude to format BOM as a github table

# Hazard
motors were attached to parts while they were unpowered, and we kept safe distance from them when spinning.
Batteries are always unplugged in order to stop the machine/let it rest after use.
