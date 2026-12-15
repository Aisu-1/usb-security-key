# SealKey

A DIY USB-C hardware security key that plugs directly into a PC or smartphone and approves access via a physical button.

## What is SealKey?

SealKey is a custom hardware security key built around an **ESP32-S3-MINI-1**, an **ATECC608B** secure element, a **WS2812B** RGB status LED, and **two physical push buttons** (BOOT and user approval).

To keep it as compact as possible, I designed a 2-layer PCB and a two-piece 3D-printed enclosure in Onshape.

## Why I Made It

Instead of just buying a commercial security key, I wanted to build one myself so I could actually understand how the internal secure element and physical approval flow work under the hood.

I also wanted to learn KiCad properly—and since I'm usually a "vibe coder," I thought it would be a fun challenge to build a piece of hardware completely from scratch this time!

## Project Images

### 3D Case & Full 3D Model
![3D Case](Photo/3d-case.png)
![PCB 3D](Photo/PCB-3d.png)

### PCB Layout & Schematic
![PCB 2D](Photo/PCB-2d.png)
![Schematic](Photo/Step1-Schematic.png)

## Hardware & Pinout

| Signal | ESP32-S3 Pin | Component |
| --- | --- | --- |
| User Button (`SW2`) | `GPIO1` | Active-low tactile switch (`INPUT_PULLUP`) |
| Status LED (`D1`) | `GPIO2` | WS2812B addressable RGB LED |
| I2C SDA (`U3`) | `GPIO4` | ATECC608B-SSHDA |
| I2C SCL (`U3`) | `GPIO5` | ATECC608B-SSHDA |
| BOOT Button (`SW1`) | `GPIO0` | Tactile switch |
| Native USB | `GPIO19 / GPIO20` | USB-C (`D- / D+`) |

## CAD & Firmware

- **CAD Source (Onshape):** [Onshape Public Project](https://cad.onshape.com/documents/204f1618d115981c027ff0ba/w/a32627ae54992894cdcf9552/e/a6dfdf0f437699dbde0d713e?renderMode=0&uiState=6b215f73f0025b3c20f4138d)
- **STEP Model:** `PCB/SealKey.step` *(update with full assembly STEP including case)*
- **Firmware:** Minimal PlatformIO hardware bring-up test in `Firmware/` (USB-C serial, WS2812B status LED, button input, and ATECC608B I2C detection at `0x60`).

## AI Disclosure

During this project, I used AI to help debug KiCad ERC/DRC errors, to assist in writing the minimal test firmware, and to translate my Japanese draft into English for this README and the journal. All schematic capture, manual PCB routing, and 3D CAD modeling were done by hand.

## Bill of Materials (BOM)

See [`bom.csv`](bom.csv) for full details.

| Item | Designator | Qty | Total (USD) | Vendor | Link |
| --- | --- | --- | --- | --- | --- |
| PCB Fabrication + Economic PCBA (Setup + Stencil) | PCB | 1 | $11.50 | JLCPCB | [JLCPCB](https://jlcpcb.com/parts) |
| USB-C Receptacle (`TYPE-C-31-M-12`) | J1 | 1 | incl. in JLC order | JLCPCB (PCBA) | [C165948](https://jlcpcb.com/partdetail/TYPE-C-31-M-12/C165948) |
| 5.1kΩ 0603 Resistor | R1, R3 | 2 | incl. in JLC order | JLCPCB (PCBA) | — |
| 10kΩ 0603 Resistor | R2 | 1 | incl. in JLC order | JLCPCB (PCBA) | — |
| 4.7kΩ 0603 Resistor | R4, R5 | 2 | incl. in JLC order | JLCPCB (PCBA) | — |
| 1μF 0603 Capacitor | C1, C2, C3 | 3 | incl. in JLC order | JLCPCB (PCBA) | — |
| 100nF 0603 Capacitor | C4, C5 | 2 | incl. in JLC order | JLCPCB (PCBA) | — |
| JLCPCB PCBA Parts & Extended Feeder Fee Estimate | — | 1 | $4.00 | JLCPCB | [JLCPCB](https://jlcpcb.com/parts) |
| JLCPCB Shipping to Japan | — | 1 | $5.00 | JLCPCB | — |
| `ESP32-S3-MINI-1-N8` | U1 | 1 | $4.76 | LCSC | [C2913206](https://www.lcsc.com/product-detail/WiFi-Modules_Espressif-Systems-ESP32-S3-MINI-1-N8_C2913206.html) |
| `ATECC608B-SSHDA-T` | U3 | 1 | $0.91 | LCSC | [C1518769](https://www.lcsc.com/product-detail/C1518769.html) |
| `AP2112K-3.3TRG1` | U2 | 1 | $0.15 | LCSC | [C51118](https://www.lcsc.com/product-detail/C51118.html) |
| `WS2812B-B` 5050 RGB LED | D1 | 1 | $0.15 | Akizuki / LCSC | [Akizuki](https://akizukidenshi.com/catalog/g/g116029) |
| Tactile Switch (`TL3342F260QG`) | SW1, SW2 | 2 | $0.50 | LCSC | [C2886894](https://www.lcsc.com/product-detail/C2886894.html) |
| LCSC Shipping to Japan | — | 1 | $6.00 | LCSC | — |
| 3D Printed Enclosure (PETG ~10g) | Case | 1 | $0.25 *(already own)* | Self-printed | [ELEGOO PETG](https://www.elegoo.com/products/elegoo-rapid-petg-filament-1-75mm-1kg) |
| **Total including shipping** | — | — | **$33.22** | — | — |
