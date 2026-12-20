#include "display_utils.h"
#include "keypad_utils.h"

void setup() {
  Serial.begin(115200);
  display.begin(0x3c, true);
  showText("Ready!");
}

void loop() {
  char key = keypad.getKey();
  if (key) {
    Serial.println(key);
    showText(String(key), 4);
  }
}