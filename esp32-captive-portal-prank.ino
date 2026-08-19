#include <WiFi.h>
#include <DNSServer.h>
#include <WebServer.h>

const char* ssid = "Free_Airport_WiFi";
const byte DNS_PORT = 53;

DNSServer dnsServer;
WebServer server(80);

const char index_html[] PROGMEM = R"rawliteral(
<!DOCTYPE HTML>
<html>
<head>
  <title>PRANKED!</title>
  <meta charset="UTF-8">
  <meta name="viewport" content="width=device-width, initial-scale=1.0">
  <style>
    body {
      font-family: Arial, sans-serif;
      background: linear-gradient(135deg, #ff6b6b, #ee5a24);
      color: white;
      height: 100vh;
      margin: 0;
      display: flex;
      justify-content: center;
      align-items: center;
      text-align: center;
    }
    .container {
      background: rgba(0,0,0,0.3);
      padding: 40px;
      border-radius: 20px;
      max-width: 90%;
    }
    h1 {
      font-size: 60px;
      margin: 10px 0;
    }
    .emoji {
      font-size: 100px;
      display: block;
    }
    p {
      font-size: 20px;
      margin: 15px 0;
    }
    .highlight {
      background: rgba(255,255,255,0.2);
      padding: 10px 20px;
      border-radius: 10px;
      display: inline-block;
      margin-top: 20px;
    }
  </style>
</head>
<body>
  <div class="container">
    <span class="emoji">🤡</span>
    <h1>YOU'VE BEEN PRANKED!</h1>
    <p>This is a harmless demo of how captive portals work.</p>
    <p>No passwords were stolen. Have a great day! 😄</p>
    <div class="highlight">
      <small>🔒 This is a security awareness demonstration</small>
    </div>
  </div>
</body>
</html>
)rawliteral";

void setup() {
  // 🔥 CHANGE: Serial0 instead of Serial
  Serial0.begin(115200);
  delay(3000);
  Serial0.println("\n\n=== ESP32 Captive Portal Prank ===");

  WiFi.softAP(ssid);
  Serial0.print("Access Point started! SSID: ");
  Serial0.println(ssid);
  Serial0.print("IP Address: ");
  Serial0.println(WiFi.softAPIP());

  dnsServer.start(DNS_PORT, "*", WiFi.softAPIP());
  Serial0.println("DNS Server started on port 53");

  server.onNotFound([]() {
    server.send(200, "text/html", index_html);
  });

  server.begin();
  Serial0.println("Web Server started on port 80");
  Serial0.println("====================================\n");
  Serial0.println("✅ Ready! Connect to '" + String(ssid) + "' and open a browser.");
}

void loop() {
  dnsServer.processNextRequest();
  server.handleClient();
}