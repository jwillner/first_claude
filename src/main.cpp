#include <Arduino.h>
#include "config.h"

// Log-Tag für dieses Modul
static const char* TAG = "MAIN";

void setup() {
    Serial.begin(SERIAL_BAUD);
    delay(200);

    LOG_I("BOOT", "ESP32-S3 gestartet");
    LOG_I("BOOT", "Firmware Version: 1.0.0");

    #if FEATURE_WIFI
        LOG_I("WIFI", "WLAN-Feature aktiviert");
        // WiFi-Initialisierung hier einfügen
    #endif

    #if FEATURE_MQTT
        LOG_I("MQTT", "MQTT-Feature aktiviert");
        // MQTT-Initialisierung hier einfügen
    #endif

    LOG_I("BOOT", "Setup abgeschlossen");
}

void loop() {
    static uint32_t lastTick = 0;

    if (millis() - lastTick >= TICK_INTERVAL_MS) {
        lastTick = millis();
        Serial.printf("[%s][I] tick - uptime: %lu s\r\n", TAG, millis() / 1000);
    }
}
