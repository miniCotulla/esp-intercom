#pragma once

#include <stdbool.h>

/**
 * OC2 output level (1 = energised) that mutes or unmutes the bell with a normally-closed or
 * normally-open relay. Plain C, tested on the host.
 */
int fermax_mute_level(bool normally_open, bool mute);
