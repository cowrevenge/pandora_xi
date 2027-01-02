/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100b3e20 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "XiEvent_CodeGetWhoServerId_100b3e20.h"
#include "XiEvent_setwork_100af310.h"

void XiEvent_CodeGetWhoServerId(struct o_100b3e20_0 *param_1, uintptr_t in_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t t1;
    uint32_t t2;
    t1 = *(uintptr_t *)((unsigned char *)param_1 + XI_BY(0x40, 0x58) + (param_1->f_258) * XI_BY(32, 36));
    {
        pnx_callee_eax = (*out_eax);
        *out_ecx = (uintptr_t)param_1;
        ((XI_AT(-16) XiEvent_setwork(1u, t1, (*out_esi), &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
    }
    t2 = param_1->f_256;
    param_1->f_256 = (uint16_t)((uint16_t)(t2 + 3u));
    *out_esi = in_esi;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiEvent_CodeGetWhoServerId(a0, a1, a2, a3, a4, a5, a6) (XI_SP(a2) XiEvent_CodeGetWhoServerId((struct o_100b3e20_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6)))
