#include <WiFi.h>
#include <HTTPClient.h>

const char* ssid = "Galaxy S10+";
const char* pass = "12345678";

String url = "https://script.google.com/macros/s/AKfycbxYIIBY60gflBqLG-69E7HyfWV16cbEqPn9YrLz14HeMvWhmFQOt-mibyGdj1QzLD0X/exec?message=";

void initWiFi() {
  WiFi.begin(ssid, pass);
  Serial.print("Connecting WiFi");
  while (WiFi.status() != WL_CONNECTED) {
    delay(500);
    Serial.print(".");
  }
  Serial.println("\nConnected!");
}

bool sendKeyToSheet(char key) {
  HTTPClient http;
  http.begin(url + String(key));
  int code = http.GET();
  http.end();

  Serial.print("HTTP Code: ");
  Serial.println(code);

  return (code == 200 || code == 302);
}