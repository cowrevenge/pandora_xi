/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100b3540 */
#define XI_TYPED
#include "XiEvent_CodeSetOwnRenderFlags0And1_100b3540.h"
#include "XiAtelBuff_SetEventHideFlag_1008e4b0.h"

void XiEvent_CodeSetOwnRenderFlags0And1(struct o_100b3540_0 *param_1, uintptr_t in_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    uint32_t reg_esi = 0u;
    uintptr_t in0_edx = (*out_edx);
    uintptr_t in_edx = in0_edx;
    uint32_t in_esi = 0u;
    uint32_t eax;
    uintptr_t ecx;
    uintptr_t t1;
    uint32_t t2;
    if (g_10480af0.a_0[param_1->f_2_2] != 0)
    {
        eax = param_1->f_2_2;
        ecx = g_10480af0.a_0[param_1->f_2_2];
        XiAtelBuff_SetEventHideFlag((struct o_10003890_v365 *)ecx, 1u);
        t1 = ((uint32_t)((struct o_10077950_v12 *)g_10480af0.a_0[param_1->f_2_2])->f_124 & 0xffff00ffu) | (((uint32_t)((uint8_t)(((uint32_t)((struct o_10077950_v12 *)g_10480af0.a_0[param_1->f_2_2])->f_124 >> 8u) | 0x10u))) << 8u);
        ((struct o_10077950_v12 *)g_10480af0.a_0[param_1->f_2_2])->f_124 = t1;
    }
    t2 = param_1->f_256;
    param_1->f_256 = (uint16_t)((uint16_t)(t2 + 1u));
    reg_esi = in_esi;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiEvent_CodeSetOwnRenderFlags0And1(a0, a1, a2, a3) XiEvent_CodeSetOwnRenderFlags0And1((struct o_100b3540_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3))
