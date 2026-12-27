/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10097e10 */
#define XI_TYPED
#include "send_touch_globals_indirect_a_10097e10.h"

uint32_t send_touch_globals_indirect_a(uintptr_t param, uint32_t eax)
{
    g_104804bc = param;
    return ((uint32_t)param & 0xFFFFFF00u) | 0x1u;
    return 0u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define send_touch_globals_indirect_a(a0, a1) send_touch_globals_indirect_a((uintptr_t)(uintptr_t)(a0), (a1))
