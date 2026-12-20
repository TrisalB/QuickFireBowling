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


# Hazard
motors were attached to parts while they were unpowered, and we kept safe distance from them when spinning.
Batteries are always unplugged in order to stop the machine/let it rest after use.

# BOM
