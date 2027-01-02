/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1016c150 */
#define XI_TYPED
#include "ZoneMap_GetHitCount_1016c150.h"

void ZoneMap_GetHitCount(struct o_1016a2d0_v689 *param_1, uintptr_t *out_eax)
{
    *out_eax = param_1->f_1807c;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define ZoneMap_GetHitCount(a0, a1) ZoneMap_GetHitCount((struct o_1016a2d0_v689 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1))
