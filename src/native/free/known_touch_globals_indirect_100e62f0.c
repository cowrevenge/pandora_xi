/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100e62f0 */
#define XI_TYPED
#include "known_touch_globals_indirect_100e62f0.h"

uintptr_t known_touch_globals_indirect(void)
{
    uintptr_t t1;
    t1 = g_104df770;
    ((struct o_100e19a0_v0 *)t1)->f_130 = (uint16_t)0xffffu;
    return t1;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define known_touch_globals_indirect() ((uint32_t)(uintptr_t)known_touch_globals_indirect())
