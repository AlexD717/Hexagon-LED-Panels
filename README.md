# Hexagon-LED-Panels

## Overview
Tileable hexagon LED panels that can be connected in any way you want and play an RGB wave effect.

### Why I Made this Project
I made this project because I wanted to make something cool with LEDs that could be used as decorations. I was inspired by some other LED tileable products I saw and decided to make my own but with hexagons (obviously the best shape). I still consider myself a beginner PCB designer, and this project would require a PCB while also introducing new higher current challenges.

### Features
- 19 individually controlled RGB LEDs per panel
- Multiple panels can be chained together in any direction
- Custom PCB for clean wiring
- Designed to handle up to 5A current

## Assembly Instructions

To view full instructions go to [Assembly Instructions](./AssemblyInstructions.md)

## Pictures

### CAD Design
![Full CAD Assembly](./Assets/FullCADAssembly.png)

![Single Tile Bottom View](./Assets/SingleTileBottom.png)

![PCB Top CAD View](./Assets/PCBTopCAD.png)

![PCB Bottom CAD View](./Assets/PCBBottomCAD.png)

### PCB Design
![Schematic](./Assets/PCBSchematic.png)

![PCB Wiring](./Assets/PCBWiring.png)

## BOM

| Name | Purpose | Quantity | Cost (USD) | Sample Link (Similar Items will Still Work) |
| :--- | :--- | :--- | :--- | :--- |
| PCB Assembly | Wiring & LEDs | 5 | $50.93 | https://jlcpcb.com/ |
| XIAO ESP32 C3 | Controlling LEDs | 1 | $5.99 | hhttps://www.seeedstudio.com/Seeed-XIAO-ESP32C3-p-5431.html |
| 12V 2A Power Supply | Supplying power | 1 | $7.00 | https://www.seeedstudio.com/Power-Adapter-12V-2A-US-p-5731.html |
| Logic Shifter | Allowes ESP to speak with LEDs | 1 | $0.75 | https://www.lcsc.com/product-detail/C354152.html |
| Screw Terminal 3P | Chaining together multiple panels | 10 | $1.33 | https://www.lcsc.com/product-detail/C474882.html |
| Screw Terminal 2P | Power input to master tile | 1 | $0.46 | https://www.lcsc.com/product-detail/C474881.html |
| Capacitor 2200uF | Smoothing out power input | 1 | $0.94 |https://www.lcsc.com/product-detail/C44598.html |
| DC Terminal | Connecting 12V 2A barrel jack power supply | 1 | $1.38 | https://www.aliexpress.us/item/3256805186420081.html |
| Buck Convertor (XL4016) | Going from 12V to 5V | 1 | $3.49 | https://www.aliexpress.us/item/3256806873428480.html |
| 18 AWG Wire | Supplying power between tiles | 1 meter should be plenty | $5.85 | https://www.aliexpress.us/item/3256810375530538.html |
| M3 8mm Screw | Assembly | 54 | $1.89 | https://www.aliexpress.us/item/3256807078530561.html | 
| M3 Heat set Inserts | Assembly | 54 | $4.65 | https://www.aliexpress.us/item/3256806651793931.html |
| PETG 3D Printer Filamnet | Case | ~250g | $3.5 | https://us.elegoo.com/products/rapid-petg-filament-1-75mm-colored-1kg?variant=44479775146087 |

Total Cost: $88.16 (Plus JLC Shipping Costs)

### PCB Assembly BOM
| Name | Quantity | Link |
| :--- | :--- | :--- |
| PCB | 5 | https://jlcpcb.com/ |
| SK6812MINI-HS | 95 | https://www.lcsc.com/product-detail/C2922787.html |
| 100nF Capacitor | 100 | https://www.lcsc.com/product-detail/C1525.html |
| 330Ω Resistor | 5 | https://www.lcsc.com/product-detail/C17630.html |