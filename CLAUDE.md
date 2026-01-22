# Claude Arbeitsregeln – PlatformIO Embedded Projekt

## Tooling
- Build: `pio run`
- Upload: `pio run -t upload`
- Monitor: `pio device monitor`
- Änderungen an `platformio.ini` nur nach Begründung.

## Code-Struktur
- `src/main.cpp` = Einstieg
- `include/config.h` = Konfiguration (Pins, WLAN, MQTT, etc.)
- Keine Hardcoded Pins oder Credentials im Code.

## Stil
- Klarer, kompilerbarer Code
- Serielle Logs mit Prefix (z.B. `[BOOT]`, `[NET]`)
- Bei Fehlern: Ursache + Fix erklären

## Ziel
- Embedded Code, kein Desktop-Code
- Ressourcen sparsam behandeln
