#pragma once

// otterNet server firmware version. Bump this on every change so /status and the
// boot log show exactly which build is running.
//
// 1.0.0 - First numbered version. /status reads the battery from Meshtastic's
//         powerStatus (handles the V3's ADC_CTRL switch and ~5.1x divider) instead
//         of analogReadMilliVolts(BATTERY_PIN) * 2, and shows this version.
// 1.0.1 - /status says "none detected" without the meaningless -1 mV. New /battdiag shows the raw
//         battery-pin reading with ADC_CTRL LOW and HIGH, the multiplier and any override.
// 1.0.2 - Battery shown in volts (3.53V) instead of millivolts in /status and /battdiag.
// 1.0.3 - Removed the PING/PONG watchdog to the Pico (sent "PING" every 6 min over UART;
//         the reply never matched and the reboot step was disabled). /ping on the mesh stays.
#define OTTERNET_SERVER_VERSION "1.0.3"
