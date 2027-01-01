/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101567d0 */
#define XI_TYPED
#include "XiString_assign_from_cstr_member_101567d0.h"
#include "XiString_Assign_cstr_1018d430.h"

void XiString_assign_from_cstr_member(uint32_t param_1, uint32_t param_2, uintptr_t in_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ecx = 0u;
    *out_ecx = param_2;
    ((XI_AT(-8) XiString_Assign_cstr(in_eax, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, &pnx_callee_eax, &pnx_callee_ecx, out_edx)), (uint32_t)pnx_callee_eax);
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiString_assign_from_cstr_member(a0, a1, a2, a3, a4, a5) (XI_SP(a3) XiString_assign_from_cstr_member((a0), (a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5)))
