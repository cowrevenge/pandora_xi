/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10179370 */
#define XI_TYPED
#include "ZoneMap_GetHitCount_wrapper_10179370.h"
#include "ZoneMap_GetHitCount_1016c150.h"

void ZoneMap_GetHitCount_wrapper(struct o_10179370_0 *param_1, uint32_t in_eax, struct o_1016c150_0 **out_ecx, void *out_edx, struct o_1016c150_0 **out_esi)
{
    uint32_t pnx_callee_eax = 0u;
    *out_esi = *out_ecx;
    uint32_t uVar1;
    uVar1 = (ZoneMap_GetHitCount(*out_ecx, &pnx_callee_eax), pnx_callee_eax);
    param_1->f_39128 = uVar1;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define ZoneMap_GetHitCount_wrapper(a0, a1, a2, a3, a4) ZoneMap_GetHitCount_wrapper((struct o_10179370_0 *)(uintptr_t)(a0), (a1), (struct o_1016c150_0 **)(uintptr_t)(a2), (void *)(uintptr_t)(a3), (struct o_1016c150_0 **)(uintptr_t)(a4))
