#include <Arduino.h>
#include <WiFi.h>

const char* ssid     = "ABDUL HYEE";
const char* password = "zzaanhhg";

WiFiServer server(80);

void setup() {
  Serial.begin(115200);
  delay(1000);

  Serial.println("Connecting to WiFi...");
  WiFi.mode(WIFI_STA);
  WiFi.begin(ssid, password);

  while (WiFi.status() != WL_CONNECTED) {
    delay(500);
    Serial.print(".");
  }

  Serial.println("\nWiFi connected");
  Serial.print("IP Address: ");
  Serial.println(WiFi.localIP());

  server.begin();
}

void loop() {
  WiFiClient client = server.available();
  if (client) {
    // 1) HTTP headers
    client.println("HTTP/1.1 200 OK");
    client.println("Content-Type: text/html");
    client.println();                      // mandatory blank line

    // 2) HTML body generated dynamically
    String html = "<!DOCTYPE html><html><body>";
    html += "<h1>ESP32 Web Server</h1>";
    html += "<p>Dynamic Content Generated</p>";
    html += "</body></html>";

    client.print(html);
    client.stop();
  }
}