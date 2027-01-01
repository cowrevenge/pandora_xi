/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10265350 */
#define XI_TYPED
#include "CMemAllocator_ctor_inner_10265350.h"
#include "CBaseAllocator_ctor_10264bd0.h"

void CMemAllocator_ctor_inner(struct o_10265350_0 *param_1, uint32_t param_2, uintptr_t param_3, struct o_102652e0_3 *param_4, struct o_102652e0_3 *in_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    *out_eax = (uintptr_t)param_4;
    *out_edx = param_2;
    *out_esi = (uint32_t)(*out_ecx);
    (XI_AT(-28) CBaseAllocator_ctor(0u, (struct o_10264bd0_1 *)in_esi, 1, 1, param_2, (uint32_t)param_3, (struct o_10264bd0_6 *)param_4, 1, (uint32_t)(*out_edx), (uintptr_t)in_esi, (struct o_10264bd0_1 *)in_esi, out_eax, &pnx_callee_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    param_1->f_60 = 0;
    param_1->f_0 = (uintptr_t)c_103408fc;
    param_1->f_c = (struct o_100030c0_v5 *)c_103408d0;
    *out_eax = (uintptr_t)param_1;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CMemAllocator_ctor_inner(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9) (XI_SP(a5) CMemAllocator_ctor_inner((struct o_10265350_0 *)(uintptr_t)(a0), (a1), (uintptr_t)(uintptr_t)(a2), (struct o_102652e0_3 *)(uintptr_t)(a3), (struct o_102652e0_3 *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9)))
