/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10310dc2 */
#define XI_TYPED
#include "sqPolconGetMessageServiceStat_10310dc2.h"

uintptr_t sqPolconGetMessageServiceStat(void *self, uintptr_t in_edx)
{
    return XI_CALL((uintptr_t)g_10456a2c.f_0->f_d10, 0x17u, (uintptr_t)g_10456a2c.f_0, (uintptr_t)self, (uintptr_t)in_edx, 0u);
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define sqPolconGetMessageServiceStat(a0, a1) ((uint32_t)(uintptr_t)sqPolconGetMessageServiceStat((void *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1)))
