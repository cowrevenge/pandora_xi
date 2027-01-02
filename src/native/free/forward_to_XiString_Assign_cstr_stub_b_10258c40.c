/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10258c40 */
#define XI_TYPED
#include "forward_to_XiString_Assign_cstr_stub_b_10258c40.h"
#include "XiString_Assign_cstr_1018d430.h"

uintptr_t forward_to_XiString_Assign_cstr_stub_b(struct o_10043f00_0 *self, uintptr_t eax, uintptr_t ecx, uintptr_t edx, uintptr_t arg_0x4, uintptr_t *out_ecx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t reg_eax = eax;
    uintptr_t reg_ebp = 0u;
    uintptr_t reg_ebx = 0u;
    uintptr_t reg_edi = 0u;
    uintptr_t reg_edx = edx;
    uintptr_t reg_esi = 0u;
    {
        pnx_callee_eax = eax;
        *out_ecx = (uintptr_t)(&self->p_4);
        reg_edx = edx;
        reg_eax = ((XI_AT(0) XiString_Assign_cstr(arg_0x4, 0u, 0u, reg_ebp, reg_ebx, reg_edi, reg_esi, 0u, 0u, 0u, 0u, &pnx_callee_eax, out_ecx, &reg_edx)), pnx_callee_eax);
    }
    return reg_eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define forward_to_XiString_Assign_cstr_stub_b(a0, a1, a2, a3, a4, a5, a6) ((uint32_t)(uintptr_t)(XI_SP(a4) forward_to_XiString_Assign_cstr_stub_b((struct o_10043f00_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6))))
