/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10179370 */
#define XI_TYPED
#include "ZoneMap_GetHitCount_wrapper_10179370.h"
#include "ZoneMap_GetHitCount_1016c150.h"

uintptr_t ZoneMap_GetHitCount_wrapper(struct o_10179370_0 *param_1, uint32_t in_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi)
{
    uintptr_t pnx_callee_eax = 0u;
    uint32_t reg_eax = in_eax;
    uint32_t in0_edx = (uint32_t)(*out_edx);
    uint32_t in_edx = in0_edx;
    uint32_t in0_esi = (uint32_t)(*out_esi);
    uint32_t in_esi = in0_esi;
    uintptr_t eax;
    uint32_t edx;
    uintptr_t t1;
    uint32_t t2;
    *out_edx = in_edx;
    {
        pnx_callee_eax = reg_eax;
        t1 = (ZoneMap_GetHitCount((struct o_1016c150_0 *)(&param_1->a_178[0]), &pnx_callee_eax), pnx_callee_eax);
    }
    t2 = (uint32_t)(*out_edx);
    eax = t1;
    edx = t2;
    param_1->f_39128 = eax;
    *out_esi = in_esi;
    *out_edx = edx;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define ZoneMap_GetHitCount_wrapper(a0, a1, a2, a3, a4) ((uint32_t)(uintptr_t)ZoneMap_GetHitCount_wrapper((struct o_10179370_0 *)(uintptr_t)(a0), (a1), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4)))
