/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10258a80 */
#define XI_TYPED
#include "XiString_Assign_cstr_wrapper_b_10258a80.h"
#include "XiString_Assign_cstr_1018d430.h"

void XiString_Assign_cstr_wrapper_b(struct o_10258a80_0 *self, uintptr_t arg4, uintptr_t arg5, uintptr_t arg1, uintptr_t arg2, uintptr_t arg3, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uint32_t reg_eax = 0u;
    uintptr_t reg_ebp = 0u;
    uintptr_t reg_ebx = 0u;
    uintptr_t reg_ecx = (uintptr_t)self;
    uintptr_t reg_edi = 0u;
    uintptr_t reg_esi = 0u;
    uintptr_t t1;
    self->f_4 = arg1;
    self->f_8 = arg2;
    self->f_c = arg3;
    self->f_10 = arg4;
    *out_edx = arg4;
    {
        pnx_callee_eax = reg_eax;
        reg_ecx = (uintptr_t)(&self->p_14);
        ((XI_AT(-8) XiString_Assign_cstr(arg5, 0u, 0u, reg_ebp, reg_ebx, reg_edi, reg_esi, 0u, 0u, 0u, 0u, &pnx_callee_eax, &reg_ecx, out_edx)), pnx_callee_eax);
    }
    t1 = (*out_edx);
    *out_edx = t1;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiString_Assign_cstr_wrapper_b(a0, a1, a2, a3, a4, a5, a6, a7) (XI_SP(a6) XiString_Assign_cstr_wrapper_b((struct o_10258a80_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a7)))
