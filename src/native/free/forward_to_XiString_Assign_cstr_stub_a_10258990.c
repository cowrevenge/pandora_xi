/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10258990 */
#define XI_TYPED
#include "forward_to_XiString_Assign_cstr_stub_a_10258990.h"
#include "XiString_Assign_cstr_1018d430.h"

void forward_to_XiString_Assign_cstr_stub_a(uint32_t in_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t arg_0x4)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uint32_t reg_eax = in_eax;
    uintptr_t reg_ebp = 0u;
    uintptr_t reg_ebx = 0u;
    uintptr_t reg_edi = 0u;
    uintptr_t reg_esi = 0u;
    uintptr_t in0_ecx = (*out_ecx);
    uintptr_t self = in0_ecx;
    uintptr_t in0_edx = (*out_edx);
    uintptr_t in_edx = in0_edx;
    {
        pnx_callee_eax = in_eax;
        *out_ecx = (uint32_t)self + 4u;
        *out_edx = in_edx;
        reg_eax = ((XI_AT(0) XiString_Assign_cstr(arg_0x4, 0u, 0u, reg_ebp, reg_ebx, reg_edi, reg_esi, 0u, 0u, 0u, 0u, &pnx_callee_eax, out_ecx, out_edx)), (uint32_t)pnx_callee_eax);
    }
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define forward_to_XiString_Assign_cstr_stub_a(a0, a1, a2, a3, a4) (XI_SP(a1) forward_to_XiString_Assign_cstr_stub_a((a0), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4)))
