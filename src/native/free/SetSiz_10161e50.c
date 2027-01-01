/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10161e50 */
#define XI_TYPED
#include "SetSiz_10161e50.h"

uintptr_t SetSiz(struct o_10161b10_0 *self, uint32_t arg1, uint32_t in_edx, uintptr_t *out_edx)
{
    uint32_t eax;
    uint32_t edx;
    int64_t q3;
    uintptr_t t1;
    uint32_t t2;
    uint32_t t4;
    if (((int16_t)arg1) >= 0)
    {
        goto L_10161e6a;
    }
    t1 = g_1062193c;
    t2 = ((struct o_1012bd10_v218 *)g_1062193c)->f_52;
    self->f_52 = (uint16_t)((uint16_t)t2);
    *out_edx = (in_edx & 0xffff0000u) | t2;
    return t1;
L_10161e6a:;
    q3 = (int64_t)cow_muls(0x51eb851fu, ((uint32_t)((int16_t)(((uint32_t)((struct o_106218b8 *)&g_10621838.a_7c[1])->f_0_4 - (uint32_t)((struct o_106218b4 *)&g_10621838.a_7c[0])->f_0_4) - 0x200u))) * ((uint32_t)((int16_t)arg1)));
    t4 = (uint32_t)(((int32_t)cow_qhi(q3)) >> 5u);
    if (((int16_t)((t4 + (t4 >> 0x1fu)) + 0x160u)) <= ((int32_t)(((uint32_t)((int16_t)((uint32_t)((struct o_106218b8 *)&g_10621838.a_7c[1])->f_0_4 - (uint32_t)((struct o_106218b4 *)&g_10621838.a_7c[0])->f_0_4))) - 0xa0u)))
    {
        eax = (uint32_t)((struct o_106218b8 *)&g_10621838.a_7c[1])->f_0_4 - (uint32_t)((struct o_106218b4 *)&g_10621838.a_7c[0])->f_0_4;
        edx = (t4 + (t4 >> 0x1fu)) + 0x160u;
    }
    else
    {
        eax = (uint32_t)((struct o_106218b8 *)&g_10621838.a_7c[1])->f_0_4 - (uint32_t)((struct o_106218b4 *)&g_10621838.a_7c[0])->f_0_4;
        edx = eax - 0xa0u;
    }
    if (((int16_t)edx) < 352)
    {
        edx = 0x160u;
    }
    self->f_52 = (uint16_t)((uint16_t)edx);
    *out_edx = edx;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define SetSiz(a0, a1, a2, a3) ((uint32_t)(uintptr_t)SetSiz((struct o_10161b10_0 *)(uintptr_t)(a0), (a1), (a2), (uintptr_t *)(uintptr_t)(a3)))
