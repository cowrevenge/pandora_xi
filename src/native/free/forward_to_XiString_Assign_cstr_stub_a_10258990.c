/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10258990 */
#define XI_TYPED
#include "forward_to_XiString_Assign_cstr_stub_a_10258990.h"
#include "XiString_Assign_cstr_1018d430.h"

void forward_to_XiString_Assign_cstr_stub_a(uintptr_t in_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ecx = 0u;
    ((XI_AT(0) XiString_Assign_cstr((*out_ecx), 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, &pnx_callee_eax, &pnx_callee_ecx, out_edx)), pnx_callee_eax);
    return;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define forward_to_XiString_Assign_cstr_stub_a(a0, a1, a2, a3) (XI_SP(a1) forward_to_XiString_Assign_cstr_stub_a((uintptr_t)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3)))
