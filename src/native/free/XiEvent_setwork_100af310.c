/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100af310 */
#define XI_TYPED
#include "XiEvent_setwork_100af310.h"
#include "setworkofs_7XiEventFiii_native_100af330.h"

void XiEvent_setwork(uint32_t param_1, uintptr_t param_2, uintptr_t in_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t pnx_callee_esi = 0u;
    double pnx_callee_st[8] = {0.0};
    uint32_t pnx_callee_top = 0u;
    *out_eax = param_2;
    *out_edx = param_1;
    ((XI_AT(-16) setworkofs_7XiEventFiii_native(0u, ((struct o_100af310_5 *)(*out_ecx)), (*out_edx), (*out_eax), 0u, (*out_edx), in_esi, (struct o_100af310_5 *)in_esi, pnx_callee_st, &pnx_callee_top, 0u, out_eax, &pnx_callee_ecx, out_edx, &pnx_callee_esi)), (*out_eax));
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiEvent_setwork(a0, a1, a2, a3, a4, a5, a6) (XI_SP(a3) XiEvent_setwork((a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6)))
