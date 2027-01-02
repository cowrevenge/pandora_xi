/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101dee60 */
#define XI_TYPED
#include "YkWndBlackMain_deleting_dtor_101dee60.h"
#include "YkWndBlackMain_dtor_101deeb0.h"
#include "operator_delete_10311bf0.h"

void YkWndBlackMain_deleting_dtor(struct o_101d11c0_v886 *param_1, uint32_t param_2, uint32_t in_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t in0_edx = (*out_edx);
    uintptr_t in_edx = in0_edx;
    uint32_t eax;
    uint32_t ecx;
    uintptr_t edx;
    uint32_t t1;
    uint32_t t2;
    uintptr_t t3;
    uintptr_t t4;
    *out_edx = in_edx;
    t1 = ((XI_AT(-8) YkWndBlackMain_dtor((struct o_101deeb0_0 *)param_1, (*out_edx), &pnx_callee_eax, out_edx)), (uint32_t)pnx_callee_eax);
    t2 = (uint32_t)(*out_ecx);
    t3 = (*out_edx);
    eax = t1;
    ecx = t2;
    edx = t3;
    if (param_2 & 1u)
    {
        (XI_AT(-12) operator_delete((uintptr_t)param_1, &pnx_callee_eax, out_ecx));
        t4 = (*out_edx);
        edx = t4;
    }
    *out_esi = in_esi;
    *out_edx = edx;
    {
        *out_eax = (uintptr_t)param_1;
        return;
    }
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkWndBlackMain_deleting_dtor(a0, a1, a2, a3, a4, a5, a6, a7) (XI_SP(a3) YkWndBlackMain_deleting_dtor((struct o_101d11c0_v886 *)(uintptr_t)(a0), (a1), (a2), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7)))
