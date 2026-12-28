/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10258170 */
#define XI_TYPED
#include "DmsgText_PickFormString_10258170.h"

struct o_101bb740_7 *DmsgText_PickFormString(uintptr_t arg4, uintptr_t arg5, uintptr_t arg1, uintptr_t arg2, uintptr_t arg3, uintptr_t *out_edx)
{
    uintptr_t ecx;
    if (arg1 == 0xffffffffu)
    {
        if (arg5 == 0)
        {
            goto L_102581a0;
        }
        if (arg4 == 0)
        {
            ecx = (uintptr_t)(&g_10389df0);
            goto L_102581a5;
        }
    L_102581a0:;
        ecx = (uintptr_t)(&g_10389db0);
    }
    else
    {
        if (arg1 == 0)
        {
            ecx = (uintptr_t)(&g_10389e30);
        }
        else
        {
            ecx = (uintptr_t)(&g_10389e70);
        }
    }
L_102581a5:;
    if (arg3 == 0)
    {
        goto L_102581b9;
    }
    *out_edx = arg3;
    return (struct o_101bb740_7 *)((struct o_10258170_v7 *)ecx)->a_0[(int32_t)((uint32_t)arg2)].f_c;
L_102581b9:;
    if (arg4 == 0)
    {
        goto L_102581e2;
    }
    if (arg4 == 1u)
    {
        goto L_102581d6;
    }
    if (arg4 == 2u)
    {
        goto L_102581ca;
    }
    *out_edx = arg3;
    return (struct o_101bb740_7 *)(&g_103d3c84);
L_102581ca:;
    *out_edx = (uint32_t)arg2 << 4u;
    return ((struct o_10258170_v7 *)ecx)->a_0[(int32_t)((uint32_t)arg2)].f_8;
L_102581d6:;
    *out_edx = arg3;
    return ((struct o_10258170_v7 *)ecx)->a_0[(int32_t)((uint32_t)arg2)].f_4;
L_102581e2:;
    *out_edx = (uint32_t)arg2 << 4u;
    return ((struct o_10258170_v7 *)ecx)->a_0[(int32_t)((uint32_t)arg2)].f_0;
    return 0;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define DmsgText_PickFormString(a0, a1, a2, a3, a4, a5) ((uint32_t)(uintptr_t)DmsgText_PickFormString((uintptr_t)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5)))
