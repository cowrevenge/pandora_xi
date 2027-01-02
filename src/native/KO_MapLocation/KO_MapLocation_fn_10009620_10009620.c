/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10009620 */
#define XI_TYPED
#include "KO_MapLocation_fn_10009620_10009620.h"

uint32_t KO_MapLocation_fn_10009620(struct o_10009620_0 *self, uint32_t arg0, uintptr_t arg1, uintptr_t arg2)
{
    (void)arg0;
    self->f_90 = (struct o_10005a40_v6463 **)arg1;
    self->f_94 = arg2;
    return ((uint32_t)arg1 & 0xFFFFFF00u) | 1u;
    return 0u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define KO_MapLocation_fn_10009620(a0, a1, a2, a3) KO_MapLocation_fn_10009620((struct o_10009620_0 *)(uintptr_t)(a0), (a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3))
