# Assembly Instructions

## Step 0

Flash the ESP with the firmware. If you aren't following this exact tile arrangement you will have to change the top level constant variables. There are code comments next to each variable explaining how to change it and what it will achive.
To flash the firmware simply open the software folder with VSCode installing the PlatformIO extension, plug in the ESP into your computer and press the upload code button.

## Step 1

![Step 1](./Assets/Assembly%20Instructions/Step1.png)

Grab the PCB and solder on the required components. If ordering PCBA you just have to solder the bottom components which includes the 2, 3 pin screw terminals. If this is your first tile you also have to solder in the XIAO ESP, logic shifter, and 2 pin screw terminal (only needed for the master tile).

## Step 2

![Step 2](./Assets/Assembly%20Instructions/Step2.png)

Get the top of the 3d printed case and position to the PCB on top so that the screw holes align.

## Step 3

![Step 3](./Assets/Assembly%20Instructions/Step3.png)

Now take the middle case part, if this is the master tile make sure to align the cutout with the 2P screw terminal. Then screw in the PCB attaching the top case, PCB, and middle case together.

## Step 4

![Step 4](./Assets/Assembly%20Instructions/Step4.png)

_Example opening highlighted in blue_

Connect wires to all the screw terminals and route them outside the case through one of the openings. If this isn't your first tile you can connect the wires from the tile you want to chain this from into the opening. Make sure to connect the GND, DATA, and 5V wires to the right port (labeled on the PCB).

## Step 5

![Step 5](./Assets/Assembly%20Instructions/Step5.png)

_The tiles should also be wired together through their 3P screw terminals_

Repeated this process for the rest of your tiles and place them in the approximate positions they will later go to.

## Step 6

![Step 6](./Assets/Assembly%20Instructions/Step6.png)

Add the top case part to each tile, without screwing it in place yet.

## Step 7

![Step 7](./Assets/Assembly%20Instructions/Step7.png)

Now take the tile connectors and place them between every tile connection. Then screw all the tile connector and top cases together. Everything should now be rigidly locked in place.

## Step 8

![Step 8](./Assets/Assembly%20Instructions/Step8.png)

Now its take to make the external buck convertor. Take the bottom of the buck convertor case and add the heat set inserts.

## Step 9

![Step 9](./Assets/Assembly%20Instructions/Step9.png)

Take the buck convertor, add it to the case, and screw it in place

## Step 10

![Step 10](./Assets/Assembly%20Instructions/Step10.png)

Press fit the DC female jack into the case, and connect its screw terminal to the buck convertors power in. Then connect the Master Tile 2P screw terminal GND and 5V wires to the buck convertors power output.

## Step 11

![Step 11](./Assets/Assembly%20Instructions/Step11.png)

Attach the top of the buck convertor case which is just press fit in place.

## Step 12

![Step 12](./Assets/FullCADAssembly.png)

Plug it into power and watch the effect play out!