/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10258cc0 */
#define XI_TYPED
#include "forward_to_XiString_Assign_cstr_stub_c_10258cc0.h"
#include "XiString_Assign_cstr_1018d430.h"

void forward_to_XiString_Assign_cstr_stub_c(struct o_101a26c0_0 *self, uintptr_t in_eax, uintptr_t in_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t pnx_callee_edx = 0u;
    (XI_AT(0) XiString_Assign_cstr((uintptr_t)(&self->p_4), 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx));
    return;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define forward_to_XiString_Assign_cstr_stub_c(a0, a1, a2, a3) (XI_SP(a3) forward_to_XiString_Assign_cstr_stub_c((struct o_101a26c0_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2)))
