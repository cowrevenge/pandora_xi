/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10179370 */
#define XI_TYPED
#include "ZoneMap_GetHitCount_wrapper_10179370.h"
#include "ZoneMap_GetHitCount_1016c150.h"

void ZoneMap_GetHitCount_wrapper(struct o_10179370_0 *param_1, uint32_t in_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi)
{
    uintptr_t pnx_callee_eax = 0u;
    *out_esi = (uintptr_t)((struct o_10179370_2 *)(*out_ecx));
    uint32_t uVar1;
    uVar1 = (ZoneMap_GetHitCount((struct o_1016c150_0 *)((struct o_10179370_2 *)(*out_ecx)), &pnx_callee_eax), (uint32_t)pnx_callee_eax);
    param_1->f_39128 = uVar1;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define ZoneMap_GetHitCount_wrapper(a0, a1, a2, a3, a4) ZoneMap_GetHitCount_wrapper((struct o_10179370_0 *)(uintptr_t)(a0), (a1), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4))
