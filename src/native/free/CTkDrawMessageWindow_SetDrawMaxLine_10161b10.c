/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10161b10 */
#define XI_TYPED
#include "CTkDrawMessageWindow_SetDrawMaxLine_10161b10.h"

uint32_t CTkDrawMessageWindow_SetDrawMaxLine(struct o_10161b10_0 *self, uint32_t arg1, uintptr_t *out_edx)
{
    uint32_t eax = 0u;
    uint32_t edx;
    int64_t q1;
    uint32_t t2;
    q1 = (int64_t)cow_muls(0x51eb851fu, ((uint32_t)((int16_t)(((uint32_t)((struct o_106218b8 *)&g_10621838.a_7c[1])->f_0_4 - (uint32_t)((struct o_106218b4 *)&g_10621838.a_7c[0])->f_0_4) - 0x200u))) * ((uint32_t)((int16_t)arg1)));
    t2 = (uint32_t)(((int32_t)cow_qhi(q1)) >> 5u);
    if (((int16_t)((t2 + (t2 >> 0x1fu)) + 0x160u)) <= ((int32_t)(((uint32_t)((int16_t)((uint32_t)((struct o_106218b8 *)&g_10621838.a_7c[1])->f_0_4 - (uint32_t)((struct o_106218b4 *)&g_10621838.a_7c[0])->f_0_4))) - 0xa0u)))
    {
        eax = (uint32_t)((struct o_106218b8 *)&g_10621838.a_7c[1])->f_0_4 - (uint32_t)((struct o_106218b4 *)&g_10621838.a_7c[0])->f_0_4;
        edx = (t2 + (t2 >> 0x1fu)) + 0x160u;
    }
    else
    {
        eax = (uint32_t)((struct o_106218b8 *)&g_10621838.a_7c[1])->f_0_4 - (uint32_t)((struct o_106218b4 *)&g_10621838.a_7c[0])->f_0_4;
        edx = eax - 0xa0u;
    }
    if (((int16_t)edx) >= 352)
    {
        goto L_10161b77;
    }
    self->f_52 = (uint16_t)0x160u;
    *out_edx = edx;
    return 0x160u;
L_10161b77:;
    self->f_52 = (uint16_t)((uint16_t)edx);
    *out_edx = edx;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CTkDrawMessageWindow_SetDrawMaxLine(a0, a1, a2) CTkDrawMessageWindow_SetDrawMaxLine((struct o_10161b10_0 *)(uintptr_t)(a0), (a1), (uintptr_t *)(uintptr_t)(a2))
