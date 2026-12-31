/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100b3500 */
#define XI_TYPED
#include "XiEvent_CodeSetEventHideFlag_100b3500.h"

/* not converted yet: XiAtelBuff_SetEventHideFlag */
#ifdef XI_JUDGE32
#include "XiAtelBuff_SetEventHideFlag_1008e4b0.h"
#define XiAtelBuff_SetEventHideFlag(a0, a1) (XiAtelBuff_SetEventHideFlag)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1))
#else
extern void XiAtelBuff_SetEventHideFlag(uintptr_t, uintptr_t);
#endif
void XiEvent_CodeSetEventHideFlag(struct o_100b3500_0 *param_1, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi)
{
    *out_esi = (uintptr_t)((struct o_10084400_r *)(*out_ecx));
    *out_eax = 0u;
    if (g_10480af0[(int32_t)((uint32_t)param_1->f_2_2)] != 0)
    {
        (XiAtelBuff_SetEventHideFlag((uintptr_t)((struct o_10084400_r *)(*out_ecx)), ((((uint32_t)((char)(param_1->f_256 >> 8))) & 0xffu) << 8) | (((uint32_t)param_1->f_20[(int32_t)(param_1->f_256 + 1)]) & 0xffu)), 0u);
    }
    param_1->f_256 = (uint16_t)(((int16_t)param_1->f_256) + 2);
    return;
}

#undef XiAtelBuff_SetEventHideFlag

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiEvent_CodeSetEventHideFlag(a0, a1, a2, a3, a4) XiEvent_CodeSetEventHideFlag((struct o_100b3500_0 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4))
