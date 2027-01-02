/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1015baf0 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "TargetMenu_FindEmptySlot_1015baf0.h"

uintptr_t TargetMenu_FindEmptySlot(uintptr_t *out_edx)
{
    uintptr_t eax;
    uint32_t ecx;
    uintptr_t edx;
    if (((int32_t)g_10621810) >= 100)
    {
        ecx = g_10621810;
        edx = g_10621810;
        goto L_1015bb25;
    }
    ecx = g_10621810;
    edx = g_10621810;
    eax = (uintptr_t)(&((struct o_1057b1e8 *)&g_10579d38.a_14b0[0])->a_0[(int32_t)ecx]);
L_1015bb13:;
    if (((struct o_1015baf0_v1 *)eax)->f_0 == 0)
    {
        goto L_1015bb43;
    }
    if ((uintptr_t)((((struct o_1015baf0_v1 *)eax) + (1))) < (uintptr_t)(&g_10602918))
    {
        eax = (uintptr_t)((((struct o_1015baf0_v1 *)eax) + (1)));
        edx = ((uint32_t)edx) + 1u;
        goto L_1015bb13;
    }
    edx = ((uint32_t)edx) + 1u;
L_1015bb25:;
    if (((int32_t)ecx) <= 0)
    {
        goto L_1015bb71;
    }
    eax = 0u;
    edx = (uintptr_t)(((struct o_1057b1e8 *)&g_10579d38.a_14b0[0]));
L_1015bb30:;
    if (((struct o_1015baf0_v1 *)edx)->f_0 == 0)
    {
        goto L_1015bb5a;
    }
    if (((int32_t)(((uint32_t)eax) + 1u)) < ((int32_t)ecx))
    {
        eax = ((uint32_t)eax) + 1u;
        edx = (uintptr_t)((((struct o_1015baf0_v1 *)edx) + (1)));
        goto L_1015bb30;
    }
    edx = (uintptr_t)((((struct o_1015baf0_v1 *)edx) + (1)));
    *out_edx = edx;
    return 0u;
L_1015bb43:;
    *out_edx = ((uint32_t)edx) * 0x56bu;
    return (uintptr_t)((r_10579d38 + ((int32_t)((uint32_t)edx)) * XI_BY(5548, 5756)));
L_1015bb5a:;
    *out_edx = ((uint32_t)eax) * 0x56bu;
    return (uintptr_t)((r_10579d38 + ((int32_t)((uint32_t)eax)) * XI_BY(5548, 5756)));
L_1015bb71:;
    *out_edx = (uint32_t)edx;
    return 0u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define TargetMenu_FindEmptySlot(a0) ((uint32_t)(uintptr_t)TargetMenu_FindEmptySlot((uintptr_t *)(uintptr_t)(a0)))
