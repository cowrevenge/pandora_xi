/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10258c40 */
#define XI_TYPED
#include "forward_to_XiString_Assign_cstr_stub_b_10258c40.h"
#include "XiString_Assign_cstr_1018d430.h"

uintptr_t forward_to_XiString_Assign_cstr_stub_b(struct o_101a2660_0 *self, uintptr_t eax, uintptr_t ecx, uintptr_t edx, uintptr_t arg_0x4, uintptr_t *out_ecx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t pnx_callee_edx = 0u;
    uintptr_t adjusted_self = 0u;
    adjusted_self = (uintptr_t)(&self->p_4);
    *out_ecx = adjusted_self;
    uintptr_t result = ((XI_AT(-8) XiString_Assign_cstr(adjusted_self, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx)), pnx_callee_eax);
    return result;
    return 0u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define forward_to_XiString_Assign_cstr_stub_b(a0, a1, a2, a3, a4, a5, a6) ((uint32_t)(uintptr_t)(XI_SP(a4) forward_to_XiString_Assign_cstr_stub_b((struct o_101a2660_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6))))
