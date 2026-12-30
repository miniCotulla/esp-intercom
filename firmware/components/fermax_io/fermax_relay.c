#include "fermax_relay.h"

int fermax_mute_level(bool normally_open, bool mute)
{
    // Normally closed: energised = contact open = muted.
    // Normally open:   energised = contact closed = rings.
    return mute != normally_open ? 1 : 0;
}
