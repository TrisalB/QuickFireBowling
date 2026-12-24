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
Part,Type,Quantity,Unit price (USD),Line total (USD),Link,Vendor,Funding,Notes,Description,Material
Main Vehicle Motor Plate,3D printed,1,0.00,0.00,,,Paying myself,Self-sourced,Holds the motors and the feed tube,PETG
Secondary Motor Plate,3D printed,1,0.00,0.00,,,Paying myself,Self-sourced,Connects the main plate to the stand,PETG
Flywheel Discs,3D printed,2,0.00,0.00,,,Paying myself,Self-sourced,Flywheel centers; bolt to the motor hubs,PETG
Feeder Clamps,3D printed,2,0.00,0.00,,,Paying myself,Self-sourced,Hold the feed chute in place,PLA
MacroPad Case,3D printed,1,0.00,0.00,,,Paying myself,Self-sourced,Holds the electronics,PLA
Keycaps,3D printed,3,0.00,0.00,,,Paying myself,Self-sourced,Keycaps for the macropad,PLA
Seeed XIAO RP2040,Part,1,9.99,9.99,https://www.amazon.com/dp/B09NNVNW7M,Amazon,Grant,,Microcontroller; runs the speed-control code,N/A
Motor Driver,Part,2,7.50,15.00,https://www.adafruit.com/product/3190,Adafruit,Grant,,Connects motors to the microcontroller,N/A
"DC Motors, RS-555",Part,2,12.87,25.74,https://www.amazon.com/dp/B0FFGTKPDG,Amazon,Grant,,Spin the flywheels at high speed,N/A
12V 5A Wall Adapter,Part,1,12.49,12.49,https://www.ebay.com/itm/377154191102,eBay,Grant,,Powers both motors; has a screw terminal plug,N/A
Wire (Red and Black),Part,1,7.99,7.99,https://www.gigaparts.com/bonded-red-black-wire-18awg-25ft.html,GigaParts,Grant,,Runs from adapter to controller and motors,Insulated copper
Flywheel Rings,Part,1,35.46,35.46,https://www.ebay.com/itm/800427569928,eBay,Grant,1 pipe; makes 2 rings,"Outer rim of the flywheels, cut from one piece of pipe",PVC pipe
Flywheel Grip / Rubber,Part,1,22.62,22.62,https://www.govolition.com/product/V1-920100917,Volition,Grant,Covers 2 flywheels,Rubber strip around the flywheel that grips the ball,Neoprene rubber
Motor Shaft Coupler Hubs,Part,2,5.99,11.98,https://www.gobilda.com/1314-series-steel-set-screw-hub-1-8-bore/,goBILDA,Grant,,Attach the flywheels to the motor shafts,Zinc-plated steel
Contact Cement,Part,1,9.97,9.97,https://www.walmart.com/ip/DAP-Weldwood-Contact-Cement-3-oz-Clear-Neoprene-Rubber-Adhesive/20370938,Walmart,Grant,,Glues rubber grip to the flywheels,Adhesive
Feed Tube,Part,1,11.51,11.51,https://www.homedepot.com/p/IPEX-3-in-x-24-in-PVC-Sch-40-Pipe-2203/202300524,Home Depot,Grant,,Guides the ball into the flywheels,PVC pipe
Pivot Pipe (3/4 in.),Part,1,3.16,3.16,https://www.homedepot.com/p/IPEX-3-4-in-x-2-ft-PVC-DWV-Schedule-40-Pipe-022411/334678321,Home Depot,Grant,,Joins the two motor plates; lets the launcher tilt,PVC pipe
Center Post (1 in.),Part,1,5.38,5.38,https://www.homedepot.com/p/IPEX-1-in-x-24-in-Rigid-PVC-Schedule-40-Pipe-22412/202300506,Home Depot,Grant,,Vertical post holding the launcher on the legs,PVC pipe
Legs,Part,4,1.67,6.68,https://www.homedepot.com/p/1-in-x-2-in-x-8-ft-Furring-Strip-Board-160954/100009348,Home Depot,Grant,4 boards; 1 per leg,"1245 mm long, 35 mm wide, 19 mm thick; 1 board per leg",Softwood
Leg Saddles,Part,1,2.98,2.98,https://www.homedepot.com/p/2-in-x-2-in-x-8-ft-Furring-Strip-Board-165360/202076422,Home Depot,Grant,1 board; makes 4 saddles,"Blocks at top of legs, all cut from 1 board",Softwood
Hose Clamps,Part,2,3.38,6.76,https://www.homedepot.com/p/Everbilt-3-4-in-Stainless-Steel-Hose-Clamp-6756595/202309381,Home Depot,Grant,,Hold legs to center post,Stainless steel
M4 x 20 Screws,Part,1,3.18,3.18,https://www.fastener-express.com/metric-socket-head-cap-screws-alloy-steel.aspx,Fastener Express,Grant,Pack of 20; 8 needed,Connect flywheel discs to the hubs,Alloy steel
M4 x 60 Screws,Part,1,6.74,6.74,https://www.fastener-express.com/m4-x-7-x-60mm-socket-head-cap-screws-alloy-qty-10.aspx,Fastener Express,Grant,Pack of 10; 8 needed,Connect motor clamps to main plate,Alloy steel
M4 x 35 Screws,Part,1,3.75,3.75,https://www.fastener-express.com/m4-x-7-x-35mm-socket-head-cap-screws-alloy-qty-20.aspx,Fastener Express,Grant,Pack of 20; 4 needed,Connect tube straps to main plate,Alloy steel
M4 Lock Nuts,Part,3,1.95,5.85,https://www.homedepot.com/p/Everbilt-M4-0-7-Stainless-Steel-Lock-Nut-4-Pieces-837171/321071795,Home Depot,Grant,Packs of 4; 12 needed,For clamp and strap screws,Stainless steel
M4 Washers,Part,1,4.96,4.96,https://www.homedepot.com/p/Hillman-Stainless-Steel-Metric-Flat-Washer-M4-Screw-Size-4118/204801237,Home Depot,Grant,Price covers all 32 needed,For all M4 screws,Stainless steel
M6 x 80 Screw,Part,1,3.75,3.75,https://www.homedepot.com/p/Everbilt-M6-1-0-x-80-mm-Internal-Hex-Plain-Metric-Socket-Head-Cap-Screw-2-Piece-per-Bag-845058/204834740,Home Depot,Grant,Pack of 2; 1 needed,Clamps secondary plate to pivot pipe,Steel
M6 x 50 Screws,Part,1,8.80,8.80,https://www.homedepot.com/p/Hillman-M6-1-00-x-50-mm-Internal-Hex-Socket-Cap-Head-Cap-Screws-5-Pack-45343/204794763,Home Depot,Grant,Pack of 5; 2 needed,Pivot hole and curved slot,Stainless steel
M6 Lock Nuts,Part,1,2.97,2.97,https://www.homedepot.com/p/Everbilt-M6-1-0-Stainless-Steel-Lock-Nut-4-Pieces-837191/321071849,Home Depot,Grant,Pack of 4; 3 needed,For M6 screws,Stainless steel
M6 Washers,Part,2,3.00,6.00,https://www.homedepot.com/p/M6-Zinc-Plated-Flat-Washers-4-Piece-803548/204276430,Home Depot,Grant,Packs of 4; 5 needed,For M6 screws,Zinc-plated steel
M2.5 x 20 Screws and Nuts,Part,1,2.25,2.25,https://www.ebay.com/itm/296517118311,eBay,Already own,Kit; 4 sets needed,Close the speed controller housing (comes in a kit),Steel
Wood Screws (#8 x 1-1/4 in.),Part,1,1.57,1.57,https://www.homedepot.com/p/Everbilt-8-x-1-1-4-in-Phillips-Oval-Head-Zinc-Plated-Wood-Screw-4-Pack-808301/204587449,Home Depot,Grant,Pack of 4,Fix the pivot pipe,Zinc-plated steel
Zip Ties,Part,4,0.00,0.00,,,Paying myself,Self-sourced,Hold the speed keypad to the secondary plate,Nylon
Electrical Tape,Part,1,0.00,0.00,,,Paying myself,Self-sourced,Covers wire joints; gives motors and pivot pipes a snug fit,Electrical tape
Soldering Iron,Part,1,0.00,0.00,,,Paying myself,Borrowed,Solders the switches and wires,N/A
Tennis Ball,Part,1,0.00,0.00,,,Paying myself,Self-sourced,The ball,"Rubber, felt"
Total,,,,237.53,,,,,,
Grant total,,,,235.28,,,,,,


# Credits
- Used Hack Club's uplink guide on macropad to make the speedpad
- Used Claude to reformat BOM as a github table

# Hazard
motors were attached to parts while they were unpowered, and we kept safe distance from them when spinning.
Batteries are always unplugged in order to stop the machine/let it rest after use.
