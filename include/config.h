#ifndef CONFIG_H
#define CONFIG_H

// =============================================================================
// Feature Flags - aktivieren/deaktivieren mit 1/0
// =============================================================================
#define FEATURE_WIFI        0   // WLAN-Verbindung
#define FEATURE_MQTT        0   // MQTT-Client (benötigt FEATURE_WIFI)
#define FEATURE_OTA         0   // Over-the-Air Updates (benötigt FEATURE_WIFI)
#define FEATURE_LED_STATUS  0   // Status-LED

// =============================================================================
// Pin-Definitionen
// =============================================================================
// Onboard LED (ESP32-S3-DevKitC-1 hat RGB-LED an GPIO48)
#define PIN_LED_STATUS      48

// Beispiel-Pins für Erweiterungen (auskommentiert)
// #define PIN_BUTTON       0
// #define PIN_SENSOR_SDA   8
// #define PIN_SENSOR_SCL   9

// =============================================================================
// Timing-Konstanten (in Millisekunden)
// =============================================================================
#define TICK_INTERVAL_MS    1000
#define SERIAL_BAUD         115200

// =============================================================================
// WLAN-Konfiguration (nur wenn FEATURE_WIFI aktiviert)
// =============================================================================
#if FEATURE_WIFI
    #define WIFI_SSID       "DEIN_SSID"
    #define WIFI_PASS       "DEIN_PASSWORT"
    #define WIFI_TIMEOUT_MS 10000
#endif

// =============================================================================
// MQTT-Konfiguration (nur wenn FEATURE_MQTT aktiviert)
// =============================================================================
#if FEATURE_MQTT
    #define MQTT_BROKER     "192.168.1.100"
    #define MQTT_PORT       1883
    #define MQTT_CLIENT_ID  "esp32s3-client"
    // #define MQTT_USER    "user"
    // #define MQTT_PASS    "pass"
#endif

// =============================================================================
// Logging-Makros
// =============================================================================
#define LOG_LEVEL_NONE      0
#define LOG_LEVEL_ERROR     1
#define LOG_LEVEL_WARN      2
#define LOG_LEVEL_INFO      3
#define LOG_LEVEL_DEBUG     4

// Aktuelles Log-Level (zur Compile-Zeit)
#define LOG_LEVEL           LOG_LEVEL_INFO

// Log-Makros mit Prefix
#if LOG_LEVEL >= LOG_LEVEL_ERROR
    #define LOG_E(tag, fmt, ...) Serial.printf("[%s][E] " fmt "\n", tag, ##__VA_ARGS__)
#else
    #define LOG_E(tag, fmt, ...)
#endif

#if LOG_LEVEL >= LOG_LEVEL_WARN
    #define LOG_W(tag, fmt, ...) Serial.printf("[%s][W] " fmt "\n", tag, ##__VA_ARGS__)
#else
    #define LOG_W(tag, fmt, ...)
#endif

#if LOG_LEVEL >= LOG_LEVEL_INFO
    #define LOG_I(tag, fmt, ...) Serial.printf("[%s][I] " fmt "\n", tag, ##__VA_ARGS__)
#else
    #define LOG_I(tag, fmt, ...)
#endif

#if LOG_LEVEL >= LOG_LEVEL_DEBUG
    #define LOG_D(tag, fmt, ...) Serial.printf("[%s][D] " fmt "\n", tag, ##__VA_ARGS__)
#else
    #define LOG_D(tag, fmt, ...)
#endif

#endif // CONFIG_H
