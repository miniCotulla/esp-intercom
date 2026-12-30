#pragma once

#include <stdbool.h>
#include <stdint.h>
#include "esp_err.h"

/**
 * Configure the two Fermax interface outputs and force them to their safe
 * state (both de-energised: OC1 door opener off, OC2 buzzer mute off -> bell rings;
 * with a normally-open relay the bell is silent until fermax_io_load_relay_type()).
 * The original handset stays connected and handles calls and talking.
 * Must be the first thing app_main() does.
 */
esp_err_t fermax_io_init(void);

/**
 * Load the saved OC2 relay type and set the output for it (bell rings). Call it once,
 * as soon as NVS is ready and before the saved bell state is restored.
 */
void fermax_io_load_relay_type(void);

/**
 * Pulse the door opener (short terminal 1 to 3). The pulse length is clamped
 * to CONFIG_FERMAX_DOOR_PULSE_MAX_MS; 0 selects the default length.
 * Calling again while a pulse is running restarts the pulse.
 */
esp_err_t fermax_io_door_pulse(uint32_t ms);

/** Mute (true) or unmute (false) the original Fermax buzzer, whatever the relay type. */
void fermax_io_set_buzzer_mute(bool mute);

/**
 * Relay type of OC2 (saved in NVS): normally closed (false, default, e.g. CPC1117N) or
 * normally open (true, e.g. Grove M281). Changing it keeps the bell muted or unmuted.
 */
bool fermax_io_buzzer_normally_open(void);
void fermax_io_set_buzzer_normally_open(bool normally_open);
