# Arduino-truck-sniffing-
This is an Arduino project to read CAN bus data from a vehicle.

## Files
- `can_bus_listener.ino`: Minimal listener that prints CAN frames to Serial.

## Requirements
- Arduino Pro Mini (3.3V/8MHz recommended for your setup)
- MCP2515 CAN Bus Module (TJA1050 transceiver)
- MCP_CAN_lib (Cory Fowler) installed in Arduino IDE

## Wiring (common setup)
- Pro Mini D10 -> MCP2515 CS
- Pro Mini D11 -> MCP2515 SI (MOSI)
- Pro Mini D12 -> MCP2515 SO (MISO)
- Pro Mini D13 -> MCP2515 SCK
- Pro Mini GND -> MCP2515 GND
- Pro Mini VCC -> MCP2515 VCC (match your module voltage/regulator)

## Usage
1. Open `can_bus_listener.ino` in Arduino IDE.
2. Set `CAN_SPEED` and `CAN_OSC` for your vehicle/module.
3. Upload to the Pro Mini.
4. Open Serial Monitor at `115200` baud to see frames.
