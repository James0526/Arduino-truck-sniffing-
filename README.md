# Arduino-truck-sniffing-
This is an Arduino project to read CAN bus data from a vehicle.

## Files
- `can_bus_listener.ino`: Minimal listener that prints CAN frames to Serial.

## Requirements
- Arduino Nano V3.0 (ATmega328P, 5V/16MHz)
- HiLetgo MCP2515 CAN Bus Module (TJA1050 transceiver, 8MHz oscillator)
- MCP_CAN_lib (Cory Fowler) installed in Arduino IDE

## Wiring (common setup)
- Nano D10 -> MCP2515 CS
- Nano D11 -> MCP2515 SI (MOSI)
- Nano D12 -> MCP2515 SO (MISO)
- Nano D13 -> MCP2515 SCK
- Nano GND -> MCP2515 GND
- Nano 5V -> MCP2515 VCC

## Usage
1. Open `can_bus_listener.ino` in Arduino IDE.
2. Set `CAN_SPEED` and `CAN_OSC` for your vehicle/module.
3. Upload to the Nano.
4. Open Serial Monitor at `115200` baud to see frames.
