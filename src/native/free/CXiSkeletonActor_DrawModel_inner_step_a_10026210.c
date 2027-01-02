/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10026210 */
#define XI_TYPED
#include "CXiSkeletonActor_DrawModel_inner_step_a_10026210.h"

uintptr_t CXiSkeletonActor_DrawModel_inner_step_a(uintptr_t param_1, struct o_10025c40_v15 **param_2, uint32_t param_3, uintptr_t param_4)
{
    g_10456e8c = param_1;
    g_10456e88 = (uintptr_t)param_2;
    g_10456e74 = param_3;
    g_10456e78 = param_4;
    return param_4;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CXiSkeletonActor_DrawModel_inner_step_a(a0, a1, a2, a3) ((uint32_t)(uintptr_t)CXiSkeletonActor_DrawModel_inner_step_a((uintptr_t)(uintptr_t)(a0), (struct o_10025c40_v15 **)(uintptr_t)(a1), (a2), (uintptr_t)(uintptr_t)(a3)))
