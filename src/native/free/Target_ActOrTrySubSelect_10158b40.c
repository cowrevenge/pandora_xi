/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10158b40 */
#define XI_TYPED
#include "Target_ActOrTrySubSelect_10158b40.h"
#include "CTkInputCtrl_LockTarget_101587f0.h"
#include "Target_TrySubSelect_10158b00.h"

void Target_ActOrTrySubSelect(uintptr_t param_1, uintptr_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_esi, uint32_t in_fswx, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_ebp = in_ebp;
    uintptr_t reg_ebx = in_ebx;
    uintptr_t reg_edi = in_edi;
    uintptr_t reg_esi = in_esi;
    struct o_10158b40_8 *in0_ecx = ((struct o_10158b40_8 *)(*out_ecx));
    struct o_10158b40_8 *self = in0_ecx;
    uintptr_t in0_edx = (*out_edx);
    uintptr_t in_edx = in0_edx;
    uintptr_t eax;
    uint32_t t1;
    uintptr_t t2;
    if (param_1 == 0)
    {
        goto L_10158b53;
    }
    t1 = (XI_AT(-8) CTkInputCtrl_LockTarget(0u, (struct o_101587f0_1 *)self, param_1, param_1, reg_ebp, reg_ebx, reg_edi, in_edx, reg_esi, in_fswx, reg_ebx, reg_edi, (struct o_101587f0_1 *)reg_esi, &pnx_callee_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    eax = t1;
    {
        *out_eax = (((uint32_t)eax) & 0xffffff00u) | 1u;
        return;
    }
L_10158b53:;
    t2 = (XI_AT(-64) Target_TrySubSelect((uintptr_t)self, 0u, param_1, (uintptr_t)self, (*out_edx)));
    eax = t2;
    {
        *out_eax = ((uint32_t)eax & 0xffffff00u) | 1u;
        return;
    }
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define Target_ActOrTrySubSelect(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9) (XI_SP(a6) Target_ActOrTrySubSelect((uintptr_t)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (a5), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9)))
