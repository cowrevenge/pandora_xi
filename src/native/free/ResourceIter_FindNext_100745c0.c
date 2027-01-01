/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100745c0 */
#define XI_TYPED
#include "ResourceIter_FindNext_100745c0.h"
#include "XiSkeletonActor_fn_100743d0_100743d0.h"

void ResourceIter_FindNext(uintptr_t param_1, uintptr_t in_ebx, uintptr_t in_esi, uintptr_t *out_eax, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_ebp = 0u;
    uintptr_t reg_ebx = in_ebx;
    uintptr_t reg_ecx = param_1;
    uintptr_t reg_esi = in_esi;
    uintptr_t in0_edx = (*out_edx);
    uintptr_t in_edx = in0_edx;
    uintptr_t edx;
    uintptr_t esi;
    uintptr_t t1;
    uintptr_t t2;
    *out_edx = in_edx;
    t1 = ((struct o_100745c0_0 *)param_1)->f_14;
    {
        pnx_callee_eax = (*out_eax);
        (XI_AT(-8) XiSkeletonActor_fn_100743d0(0u, param_1, reg_ebp, reg_ebx, reg_esi, reg_esi, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &reg_ecx, out_edx, &pnx_callee_esi));
    }
    t2 = (*out_edx);
    edx = t2;
    esi = t1;
    reg_esi = in_esi;
    *out_edx = edx;
    {
        *out_eax = esi;
        return;
    }
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define ResourceIter_FindNext(a0, a1, a2, a3, a4, a5) (XI_SP(a3) ResourceIter_FindNext((uintptr_t)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5)))
