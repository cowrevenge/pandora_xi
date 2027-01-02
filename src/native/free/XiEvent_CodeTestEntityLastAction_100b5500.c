/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100b5500 */
#define XI_TYPED
#include "XiEvent_CodeTestEntityLastAction_100b5500.h"
#include "XiEvent_XiEvent_KillEntityLastAction_100b5510.h"

void XiEvent_CodeTestEntityLastAction(uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    *out_eax = (XI_AT(-8) XiEvent_XiEvent_KillEntityLastAction((struct o_100b0380_0 *)((struct x_XiEvent *)(*out_ecx)), 1u, 0u, 0u, (*out_edx), 0u, out_eax, &pnx_callee_ebp, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiEvent_CodeTestEntityLastAction(a0, a1, a2, a3) (XI_SP(a0) XiEvent_CodeTestEntityLastAction((uintptr_t *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3)))
