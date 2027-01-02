/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100af4b0 */
#define XI_TYPED
#include "XiEvent_getwork_100af4b0.h"
#include "getworkofs_7XiEventFii_native_100af4c0.h"

void XiEvent_getwork(uintptr_t param_1, uintptr_t in_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t pnx_callee_esi = 0u;
    double pnx_callee_st[8] = {0.0};
    uint32_t pnx_callee_top = 0u;
    *out_eax = param_1;
    *out_eax = (XI_AT(-12) getworkofs_7XiEventFii_native(0u, (struct o_100af4c0_1 *)((struct o_100af4b0_4 *)(*out_ecx)), 0u, (*out_edx), 0u, (struct o_100af4c0_1 *)in_esi, (*out_eax), pnx_callee_st, &pnx_callee_top, 0u, out_eax, &pnx_callee_ecx, out_edx, &pnx_callee_esi));
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiEvent_getwork(a0, a1, a2, a3, a4, a5) (XI_SP(a2) XiEvent_getwork((uintptr_t)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5)))
