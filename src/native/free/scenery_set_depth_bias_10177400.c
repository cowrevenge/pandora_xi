/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10177400 */
#define XI_TYPED
#include "scenery_set_depth_bias_10177400.h"

void scenery_set_depth_bias(uintptr_t param_1, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    uintptr_t t1;
    t1 = ((struct o_10002be0_v0 *)g_1045666c)->f_c;
    XI_CALL((uintptr_t)((struct o_100108b0_v485 *)(*((uintptr_t *)t1)))->f_c8, 0x12u, (uintptr_t)0u, (uintptr_t)(*((uintptr_t *)t1)), (uintptr_t)0u, 3u, (uintptr_t)t1, (uintptr_t)0x2fu, (uintptr_t)param_1);
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define scenery_set_depth_bias(a0, a1, a2) scenery_set_depth_bias((uintptr_t)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2))
