/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100b7dd0 */
#define XI_TYPED
#include "XiEvent_CodeCancelActionOrYield_100b7dd0.h"
#include "XiAtelBuff_TurnCancel_1008af20.h"

void XiEvent_CodeCancelActionOrYield(struct o_100b7520_0 *param_1, uintptr_t in_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    uintptr_t reg_eax = in_eax;
    uint32_t reg_esi = 0u;
    uint32_t in_esi = 0u;
    uint32_t eax;
    uintptr_t ecx;
    uint32_t edx;
    uint32_t t1;
    if (g_10480af0.a_0[param_1->f_2_2] == 0)
    {
        goto L_100b7dff;
    }
    eax = param_1->f_2_2;
    ecx = g_10480af0.a_0[param_1->f_2_2];
    if (!(((uint32_t)((struct o_10077950_v12 *)ecx)->f_12c >> 1u) & 1u))
    {
        edx = (uint32_t)((struct o_10077950_v12 *)ecx)->f_12c >> 1u;
        goto L_100b7dfa;
    }
    param_1->f_25a = (uint8_t)1u;
    reg_esi = in_esi;
    return;
L_100b7dfa:;
    XiAtelBuff_TurnCancel((struct o_1008af20_0 *)ecx, reg_eax, out_ecx, out_edx);
L_100b7dff:;
    t1 = param_1->f_256;
    param_1->f_256 = (uint16_t)((uint16_t)(t1 + 1u));
    reg_esi = in_esi;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiEvent_CodeCancelActionOrYield(a0, a1, a2, a3) XiEvent_CodeCancelActionOrYield((struct o_100b7520_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3))
