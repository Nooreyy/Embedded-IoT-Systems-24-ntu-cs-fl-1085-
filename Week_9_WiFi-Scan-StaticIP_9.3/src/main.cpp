#include <Arduino.h>
#include <WiFi.h>

// WiFi credentials for Wokwi
const char* ssid = "ABDUL HYEE";
const char* password = "zzaanhhg";

// Static IP network configuration
IPAddress localIP(10, 10, 0, 50);
IPAddress gateway(10, 10, 0, 1);
IPAddress subnet(255, 255, 255, 0);
IPAddress primaryDNS(10, 10, 0, 1);
IPAddress secondaryDNS(8, 8, 8, 8);

void setup() {
  Serial.begin(115200);

  // Configure ESP32 in Station mode
  WiFi.mode(WIFI_STA);

  // Configure Static IP before connecting
  if (!WiFi.config(localIP, gateway, subnet, primaryDNS, secondaryDNS)) {
    Serial.println("Static IP configuration failed!");
  }

  // Start WiFi connection
  Serial.println("Connecting to WiFi...");
  WiFi.begin(ssid, password);

  // Wait until WiFi connects
  while (WiFi.status() != WL_CONNECTED) {
    delay(500);
    Serial.print(".");
  }

  // Display connection information
  Serial.println();
  Serial.println("WiFi Connected Successfully!");
  Serial.println();

  Serial.println("Network Configuration:");
  Serial.print("IP Address: ");
  Serial.println(WiFi.localIP());

  Serial.print("Gateway: ");
  Serial.println(WiFi.gatewayIP());

  Serial.print("Subnet Mask: ");
  Serial.println(WiFi.subnetMask());

  Serial.print("Primary DNS: ");
  Serial.println(WiFi.dnsIP(0));

  Serial.print("Secondary DNS: ");
  Serial.println(WiFi.dnsIP(1));
}

void loop() {
  // Nothing to do here
}