#include "display.h"
#include "keypad.h"
#include "gsheet.h"

void setup() {
  Serial.begin(115200);
  display.begin(0x3c, true);
  
  showText("WiFi...", 2);
  initWiFi();
  showText("Ready!", 2);
}

void loop() {
  char key = keypad.getKey();
  if (key) {
    Serial.println(key);
    showText(String(key), 4);
    
    if (sendKeyToSheet(key)) {
      Serial.println("Sent to Sheet!");
    } else {
      Serial.println("Send Failed!");
    }
  }
}