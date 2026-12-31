/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1008af20 */
#define XI_TYPED
#include "XiAtelBuff_TurnCancel_1008af20.h"

void XiAtelBuff_TurnCancel(struct o_1008af20_0 *param_1, uintptr_t in_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    if (((uint32_t)param_1->f_120 & 0x200) != 0)
    {
        XI_CALL((uintptr_t)param_1->f_a0->f_0->f_29c, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 2u, (uintptr_t)0x306c7440u, (uintptr_t)param_1->f_a0);
        XI_CALL((uintptr_t)param_1->f_a0->f_0->f_29c, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 2u, (uintptr_t)0x30727440u, (uintptr_t)param_1->f_a0);
    }
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiAtelBuff_TurnCancel(a0, a1, a2, a3) XiAtelBuff_TurnCancel((struct o_1008af20_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3))
