#include <Arduino.h>
#include <WiFi.h>

const char* ssid = "ABDUL HYEE"; 
const char* password = "zzaanhhg"; 

WiFiServer server(80); // Create a server that listens on port 80

void setup() {
  Serial.begin(115200);
  delay(1000); // Wait for Serial to initialize

  Serial.println("Connecting to WiFi...");
  WiFi.mode(WIFI_STA); // Set WiFi to station mode
  WiFi.begin(ssid, password);

  while (WiFi.status() != WL_CONNECTED) {
    delay(500);
    Serial.print(".");
  }

  Serial.println("");
  Serial.println("WiFi connected.");
  Serial.print("IP address: ");
  Serial.println(WiFi.localIP());

  server.begin(); // Start the server
}

void loop(){
  WiFiClient client = server.available(); // Check for incoming clients

  if (client){
    client.println("HTTP/1.1 200 OK");
    client.println("Content-Type: text/html");
    client.println();
    client.println("<h1>Hello, World!</h1>");
    client.stop(); // Close the connection
  }
}