---
title: "SealKey"
github: "https://github.com/Aisu-1/usb-security-key"
description: "A project to create a physical key that can be plugged into devices like PCs or smartphones, allowing access to be controlled via a physical button."
created_at: "2026-12-13"
total_time: "8h"
---
## Dec 13, 2026: The First Step

This is the first step of the project!
Since it’s already past midnight (JST), I’ll keep things brief for now.
I consulted an AI to compare the RP2040 and the ESP32-S3 for this project, and based on that, I’ve decided that SealKey will use an ESP32-S3 paired with an ATECC608!
I also got the GitHub setup sorted out.
Time to get some sleep—I’ll continue with the rest tomorrow!

![KiCad Screenshot](Photo/first-step-kicad.png)

**Total time spent: 1h**

## Dec 14, 2026: Completed circuit diagram

I drew a circuit diagram for the first time using KiCad 10.0!
I completed the circuit diagram for all the parts in about 1.5 hours.
The selected parts are as follows: 
- ESP32-S3-MINI-1 
- USB-C 16 pin 
- AP2112K-3.3 
- ATECC608B-SSHDA 
- SW_Push ×2
- WS2812B
In the end, I was able to achieve 0 Errors / 0 Warnings in ERC!

The mistakes I made and fixed were placing a resistor when I intended it to be a capacitor, and fixing the power_pin_not_driven (+5V / GND) and 32 empty pin errors that appeared in the first ERC.
I caused this, but I solved it by adding PWR_FLAG and adding no-connect flags to bring errors to zero.

![Schematic](Photo/Step1-Schematic.png)
![ERCscreenshot](Photo/ERC-ZERO.png)

The next thing I'm going to do is allocate the footprint and touch the PCB foundation!

**Total time spent: 1.5h**

## Dec 14, 2026: Completed the PCB layout and routing!

First, I assigned the footprints, arranged the components in a USB key shape, and created the board outline with rounded corners!
I manually routed the power lines on a 2-layer PCB while making good use of vias!
Finally, I poured a GND copper zone and finished with 0 DRC errors!

As for mistakes and fixes, I really struggled with crossing traces... Even with the guide lines, manual routing was tough, but thanks to vias, I managed to make it work!
The first DRC showed isolated GND pads and thermal relief connection errors, so I fixed them by adding traces and adjusting the copper zone settings!
The rest were minor issues like the text size of R3.

![PCB 2D](Photo/PCB-2d.png)
![PCB 3D](Photo/PCB-3d.png)
![DRC Zero](Photo/drc-zero.png)

Next up, I'll probably design the 3D case and export the Gerber and BOM files for PCB fabrication!

**Total time spent: 1.5h**

## December 14, 2026: Designing the 3D Case in Onshape

I exported the PCB 3D data from KiCad, imported it into Onshape, and designed the 3D case!
Specifically, I made a two-piece (top and bottom) enclosure sized to fit the PCB, with cutouts for the switches and the LED.
I also ran a final check in the slicer.

Where I got stuck was that four pillars from the USB-C pins wouldn't go away for some reason, so I had to go back and forth with sketches and extrudes—it was a struggle, but I somehow managed to fix it.

![3D Case Screenshot](Photo/3d-case.png)

Next up, I'll be writing the firmware and finishing up the required docs!

**Total time spent: 2h**

## Dec 16, 2026: Minimal Firmware, BOM, README, and Manufacturing Files

Today I wrote the minimal test firmware in PlatformIO and got the build to pass!
When checking parts for `bom.csv`, I found out that the ESP32-S3-MINI-1 isn't supported on JLCPCB Economic PCBA (Standard only). To keep costs reasonable, I decided to use Economic PCBA for the USB-C and 0603 parts, and hand-solder the rest like the ESP32-S3 and ATECC608B myself.

I also put together the README, exported the full assembly STEP file from Onshape, and generated the Gerbers (`gerbers.zip`) in KiCad.
Where I got stuck was that some parts were hidden when I first exported the STEP file, and I accidentally dumped the Gerber files straight into the `PCB/` folder before cleaning them up into `gerbers.zip`.

![Gerber Export](Photo/gerber-export.png)

**Total time spent: 2h**