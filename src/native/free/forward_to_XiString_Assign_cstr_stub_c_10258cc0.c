/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10258cc0 */
#define XI_TYPED
#include "forward_to_XiString_Assign_cstr_stub_c_10258cc0.h"
#include "XiString_Assign_cstr_1018d430.h"

void forward_to_XiString_Assign_cstr_stub_c(struct o_10043f00_0 *self, uint32_t in_eax, uintptr_t in_edx, uintptr_t arg_0x4)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t reg_eax = in_eax;
    uintptr_t reg_ebp = 0u;
    uintptr_t reg_ebx = 0u;
    uintptr_t reg_ecx = (uintptr_t)self;
    uintptr_t reg_edi = 0u;
    uintptr_t reg_edx = in_edx;
    uintptr_t reg_esi = 0u;
    {
        pnx_callee_eax = in_eax;
        reg_ecx = (uintptr_t)(&self->p_4);
        reg_edx = in_edx;
        reg_eax = ((XI_AT(0) XiString_Assign_cstr(arg_0x4, 0u, 0u, reg_ebp, reg_ebx, reg_edi, reg_esi, 0u, 0u, 0u, 0u, &pnx_callee_eax, &reg_ecx, &reg_edx)), pnx_callee_eax);
    }
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define forward_to_XiString_Assign_cstr_stub_c(a0, a1, a2, a3, a4) (XI_SP(a3) forward_to_XiString_Assign_cstr_stub_c((struct o_10043f00_0 *)(uintptr_t)(a0), (a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a4)))
