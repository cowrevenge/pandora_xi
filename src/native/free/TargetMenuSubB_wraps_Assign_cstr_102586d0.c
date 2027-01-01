/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102586d0 */
#define XI_TYPED
#include "TargetMenuSubB_wraps_Assign_cstr_102586d0.h"
#include "XiString_Assign_cstr_1018d430.h"

void TargetMenuSubB_wraps_Assign_cstr(struct o_102586d0_0 *param_1, uintptr_t param_2, uintptr_t param_3, uintptr_t param_4, uintptr_t *out_eax, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t reg_ebp = 0u;
    uintptr_t reg_ebx = 0u;
    uintptr_t reg_ecx = (uintptr_t)param_1;
    uintptr_t reg_edi = 0u;
    uintptr_t reg_esi = 0u;
    uintptr_t edx;
    uintptr_t t1;
    param_1->f_4 = param_2;
    param_1->f_8 = param_3;
    *out_edx = param_3;
    {
        pnx_callee_eax = (*out_eax);
        reg_ecx = (uintptr_t)(&param_1->p_c);
        ((XI_AT(-8) XiString_Assign_cstr(param_4, 0u, 0u, reg_ebp, reg_ebx, reg_edi, reg_esi, 0u, 0u, 0u, 0u, &pnx_callee_eax, &reg_ecx, out_edx)), pnx_callee_eax);
    }
    t1 = (*out_edx);
    edx = t1;
    *out_edx = edx;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define TargetMenuSubB_wraps_Assign_cstr(a0, a1, a2, a3, a4, a5, a6) (XI_SP(a4) TargetMenuSubB_wraps_Assign_cstr((struct o_102586d0_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6)))
