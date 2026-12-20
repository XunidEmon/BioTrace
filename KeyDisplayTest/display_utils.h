#ifndef DISPLAY_UTILS_H
#define DISPLAY_UTILS_H

#include <Wire.h>
#include <Adafruit_GFX.h>
#include <Adafruit_SH110X.h>

Adafruit_SH1106G display(128, 64, &Wire, -1);

void initDisplay() {
  display.begin(0x3c, true);
  display.clearDisplay();
  display.setTextSize(2);
  display.setTextColor(SH110X_WHITE);
  display.setCursor(0, 20);
  display.println("Ready!");
  display.display();
}

void showKeyOnDisplay(char key) {
  display.clearDisplay();
  
  display.setTextSize(1);
  display.setCursor(0, 5);
  display.println("Pressed Key:");
  
  display.setTextSize(4);
  display.setCursor(50, 25);
  display.println(key);
  
  display.display();
}

#endif