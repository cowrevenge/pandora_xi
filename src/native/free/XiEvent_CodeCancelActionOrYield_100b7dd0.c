/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100b7dd0 */
#define XI_TYPED
#include "XiEvent_CodeCancelActionOrYield_100b7dd0.h"
#include "XiAtelBuff_TurnCancel_1008af20.h"

void XiEvent_CodeCancelActionOrYield(struct o_100b7520_0 *param_1, uint32_t in_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t pnx_callee_edx = 0u;
    if (g_10480af0[(int32_t)((uint32_t)param_1->f_2)] != 0)
    {
        if ((((uint32_t)((struct o_1007a440_v17 *)g_10480af0[(int32_t)((uint32_t)param_1->f_2)])->f_12c >> 1) & 1) != 0)
        {
            param_1->f_25a = (uint8_t)1;
            return;
        }
        (XiAtelBuff_TurnCancel((struct o_1008af20_0 *)((struct o_100b7dd0_2 *)(*out_ecx)), in_eax, &pnx_callee_ecx, &pnx_callee_edx), 0u);
    }
    param_1->f_256 = (uint16_t)(param_1->f_256 + 1);
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiEvent_CodeCancelActionOrYield(a0, a1, a2, a3) XiEvent_CodeCancelActionOrYield((struct o_100b7520_0 *)(uintptr_t)(a0), (a1), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3))
