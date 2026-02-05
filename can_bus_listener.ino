// MCP2515 CAN bus listener for Arduino Pro Mini.
// Requires "MCP_CAN_lib" (Cory Fowler) and SPI library.

#include <SPI.h>
#include <mcp_can.h>

// -------- User configuration --------
const uint8_t CAN_CS_PIN = 10;        // Pro Mini: D10 is typical CS pin
const uint32_t SERIAL_BAUD = 115200;  // Serial monitor baud rate
const uint32_t CAN_SPEED = CAN_500KBPS;
const uint8_t CAN_OSC = MCP_8MHZ;     // Change to MCP_16MHZ if your module uses 16MHz
const uint8_t CAN_MODE = MCP_LISTENONLY;  // Use MCP_NORMAL if you need to transmit
// ------------------------------------

MCP_CAN CAN(CAN_CS_PIN);

void setup() {
  Serial.begin(SERIAL_BAUD);
  delay(10);

  Serial.println();
  Serial.println(F("MCP2515 CAN listener starting..."));

  if (CAN.begin(MCP_ANY, CAN_SPEED, CAN_OSC) != CAN_OK) {
    Serial.println(F("CAN init failed. Check wiring, CS pin, and oscillator."));
    while (true) {
      delay(1000);
    }
  }

  CAN.setMode(CAN_MODE);
  Serial.println(F("CAN init OK. Listening for frames..."));
}

void loop() {
  if (CAN.checkReceive() == CAN_MSGAVAIL) {
    unsigned long rxId = 0;
    byte len = 0;
    byte buf[8];

    CAN.readMsgBuf(&rxId, &len, buf);

    Serial.print(millis());
    Serial.print(F(" ms  ID: 0x"));
    Serial.print(rxId, HEX);
    Serial.print(F("  DLC: "));
    Serial.print(len);
    Serial.print(F("  Data:"));
    for (byte i = 0; i < len; i++) {
      Serial.print(' ');
      if (buf[i] < 0x10) {
        Serial.print('0');
      }
      Serial.print(buf[i], HEX);
    }
    Serial.println();
  }
}
