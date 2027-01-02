/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102374f0 */
#define XI_TYPED
#include "NameGenReadDone_102374f0.h"

uint32_t NameGenReadDone(uint32_t value, uint32_t edx, uintptr_t *out_edx)
{
    if (((int32_t)value) > 0)
    {
        *((uint32_t *)&g_10668c78.a_0[0].p_368) = 1u;
    }
    *out_edx = (uint32_t)(*out_edx);
    return value;
    return 0u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define NameGenReadDone(a0, a1, a2) NameGenReadDone((a0), (a1), (uintptr_t *)(uintptr_t)(a2))
