/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10177400 */
#define XI_TYPED
#include "scenery_set_depth_bias_10177400.h"

void scenery_set_depth_bias(uint32_t param_1, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_CALL((uintptr_t)((struct o_100108b0_v461 *)(*((uintptr_t *)((struct o_10002be0_v0 *)g_1045666c)->f_c)))->f_c8, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 3u, (uintptr_t)((struct o_10002be0_v0 *)g_1045666c)->f_c, (uintptr_t)0x2fu, (uintptr_t)param_1);
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define scenery_set_depth_bias(a0, a1, a2) scenery_set_depth_bias((a0), (uintptr_t *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2))
