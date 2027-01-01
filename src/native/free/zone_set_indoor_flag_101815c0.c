/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101815c0 */
#define XI_TYPED
#include "zone_set_indoor_flag_101815c0.h"

uintptr_t zone_set_indoor_flag(uintptr_t eax_in, uint32_t param)
{
    uint8_t al = (uint8_t)param;
    g_1065ca30 = (uint8_t)al;
    return ((uint32_t)eax_in & 0xFFFFFF00u) | ((uint32_t)al);
    return 0u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define zone_set_indoor_flag(a0, a1) ((uint32_t)(uintptr_t)zone_set_indoor_flag((uintptr_t)(uintptr_t)(a0), (a1)))
