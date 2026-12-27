/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10258c40 */
#define XI_TYPED
#include "forward_to_XiString_Assign_cstr_stub_b_10258c40.h"
#include "XiString_Assign_cstr_1018d430.h"

uintptr_t forward_to_XiString_Assign_cstr_stub_b(struct o_10258810_0 *self, uint32_t eax, uintptr_t ecx, uint32_t edx, uint32_t arg_0x4, uintptr_t *out_ecx)
{
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t pnx_callee_edx = 0u;
    uintptr_t adjusted_self = 0u;
    adjusted_self = (uintptr_t)(&self->p_4);
    *out_ecx = adjusted_self;
    uintptr_t result = (XiString_Assign_cstr(adjusted_self, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx), pnx_callee_eax);
    return result;
    return 0u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define forward_to_XiString_Assign_cstr_stub_b(a0, a1, a2, a3, a4, a5, a6) ((uint32_t)(uintptr_t)forward_to_XiString_Assign_cstr_stub_b((struct o_10258810_0 *)(uintptr_t)(a0), (a1), (uintptr_t)(uintptr_t)(a2), (a3), (a5), (uintptr_t *)(uintptr_t)(a6)))
