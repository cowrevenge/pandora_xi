/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10258d20 */
#define XI_TYPED
#include "DmsgText_PickFormString2_10258d20.h"

uintptr_t DmsgText_PickFormString2(uint32_t arg4, uint32_t arg1, uintptr_t arg2, uintptr_t arg3, uintptr_t *out_edx)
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
    return ((struct o_10258d20_v5 *)ecx)->a_0[(int32_t)((uint32_t)arg2)].f_c;
L_10258d52:;
    if (arg4 == 0u)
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
    return ((struct o_10258d20_v5 *)ecx)->a_0[(int32_t)((uint32_t)arg2)].f_8;
L_10258d73:;
    return ((struct o_10258d20_v5 *)ecx)->a_0[(int32_t)((uint32_t)arg2)].f_4;
L_10258d7f:;
    *out_edx = (uint32_t)arg2 << 4u;
    return ((struct o_10258d20_v5 *)ecx)->a_0[(int32_t)((uint32_t)arg2)].f_0;
    return 0u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define DmsgText_PickFormString2(a0, a1, a2, a3, a4) ((uint32_t)(uintptr_t)DmsgText_PickFormString2((a0), (a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4)))
