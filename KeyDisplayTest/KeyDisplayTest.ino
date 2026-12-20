#include "display_utils.h"
#include "keypad_utils.h"

void setup() {
  Serial.begin(115200);
  initDisplay();
  Serial.println("System Ready! Press any key...");
}

void loop() {
  char key = getPressedKey();

  if (key) {
    Serial.print("Pressed: ");
    Serial.println(key);
    showKeyOnDisplay(key);
  }
}