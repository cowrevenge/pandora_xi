/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10258d20 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "DmsgText_PickFormString2_10258d20.h"

uintptr_t DmsgText_PickFormString2(uintptr_t arg4, uint32_t arg1, uintptr_t arg2, uintptr_t arg3, uintptr_t *out_edx)
{
    uintptr_t ecx;
    if (arg1 == 0u)
    {
        ecx = (uintptr_t)(&g_10389f10);
    }
    else
    {
        if (arg1 != 1u)
        {
            ecx = arg2;
        }
        else
        {
            ecx = (uintptr_t)(&g_10389ed0);
        }
    }
    if (arg3 == 0)
    {
        goto L_10258d52;
    }
    return *(uintptr_t *)((unsigned char *)((struct o_10258d20_v5 *)ecx) + XI_BY(0xc, 0x18) + ((int32_t)((uint32_t)arg2)) * XI_BY(16, 32));
L_10258d52:;
    if (arg4 == 0)
    {
        goto L_10258d7f;
    }
    if (arg4 == 1u)
    {
        goto L_10258d73;
    }
    if (arg4 == 2u)
    {
        goto L_10258d67;
    }
    return (uintptr_t)(&g_103d3c84);
L_10258d67:;
    *out_edx = (uint32_t)arg2 << 4u;
    return *(uintptr_t *)((unsigned char *)((struct o_10258d20_v5 *)ecx) + XI_BY(0x8, 0x10) + ((int32_t)((uint32_t)arg2)) * XI_BY(16, 32));
L_10258d73:;
    return *(uintptr_t *)((unsigned char *)((struct o_10258d20_v5 *)ecx) + XI_BY(0x4, 0x8) + ((int32_t)((uint32_t)arg2)) * XI_BY(16, 32));
L_10258d7f:;
    *out_edx = (uint32_t)arg2 << 4u;
    return (uintptr_t)(*(struct o_1000d080_v0 **)((unsigned char *)((struct o_10258d20_v5 *)ecx) + ((int32_t)((uint32_t)arg2)) * XI_BY(16, 32)));
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define DmsgText_PickFormString2(a0, a1, a2, a3, a4) ((uint32_t)(uintptr_t)DmsgText_PickFormString2((uintptr_t)(uintptr_t)(a0), (a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4)))
