/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10258b80 */
#define XI_TYPED
#include "XiString_Assign_cstr_wrapper_10258b80.h"
#include "XiString_Assign_cstr_1018d430.h"

void XiString_Assign_cstr_wrapper(struct o_10258b80_0 *self, uintptr_t arg1, uintptr_t arg2, uintptr_t in_edx, uintptr_t *out_eax, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t reg_ebp = 0u;
    uintptr_t reg_ebx = 0u;
    uintptr_t reg_ecx = (uintptr_t)self;
    uintptr_t reg_edi = 0u;
    uintptr_t reg_esi = 0u;
    uintptr_t t1;
    uintptr_t t2;
    uintptr_t t3;
    *out_eax = arg1;
    *out_edx = in_edx;
    {
        pnx_callee_eax = (*out_eax);
        reg_ecx = (uintptr_t)(&self->p_4);
        t1 = ((XI_AT(-12) XiString_Assign_cstr(arg1, 0u, 0u, reg_ebp, reg_ebx, reg_edi, reg_esi, 0u, 0u, 0u, 0u, &pnx_callee_eax, &reg_ecx, out_edx)), pnx_callee_eax);
    }
    t2 = (*out_edx);
    *out_edx = t2;
    {
        pnx_callee_eax = (*out_eax);
        reg_ecx = (uintptr_t)(&self->p_10);
        ((XI_AT(-12) XiString_Assign_cstr(arg2, 0u, 0u, reg_ebp, reg_ebx, reg_edi, reg_esi, 0u, 0u, 0u, 0u, &pnx_callee_eax, &reg_ecx, out_edx)), pnx_callee_eax);
    }
    t3 = (*out_edx);
    *out_edx = t3;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiString_Assign_cstr_wrapper(a0, a1, a2, a3, a4, a5, a6) (XI_SP(a4) XiString_Assign_cstr_wrapper((struct o_10258b80_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6)))
