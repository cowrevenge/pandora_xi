/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100745b0 */
#define XI_TYPED
#include "ResourceIter_call_helper_indirect_100745b0.h"
#include "XiSkeletonActor_fn_100743d0_100743d0.h"

void ResourceIter_call_helper_indirect(struct o_10028cd0_v255 *param_1, uint32_t in_ebx, uint32_t in_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_ebp = 0u;
    uintptr_t reg_ebx = in_ebx;
    uint32_t in0_edx = (uint32_t)(*out_edx);
    uint32_t in_edx = in0_edx;
    uintptr_t edx;
    uintptr_t t1;
    *out_edx = in_edx;
    {
        pnx_callee_eax = (uint32_t)(*out_eax);
        (XI_AT(-8) XiSkeletonActor_fn_100743d0(0u, (uintptr_t)param_1, reg_ebp, reg_ebx, (*out_esi), (*out_esi), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, out_edx, &pnx_callee_esi));
    }
    t1 = (*out_edx);
    edx = t1;
    *out_esi = in_esi;
    *out_edx = edx;
    {
        *out_eax = param_1->f_14;
        return;
    }
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define ResourceIter_call_helper_indirect(a0, a1, a2, a3, a4, a5, a6, a7) (XI_SP(a3) ResourceIter_call_helper_indirect((struct o_10028cd0_v255 *)(uintptr_t)(a0), (a1), (a2), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7)))
