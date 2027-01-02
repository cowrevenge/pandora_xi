/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10258d90 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "DmsgText_SelectQuantifierForm_10258d90.h"

uintptr_t DmsgText_SelectQuantifierForm(uintptr_t arg4, uintptr_t arg5, uintptr_t arg1, uintptr_t arg2, uintptr_t arg3, uintptr_t *out_edx)
{
    uintptr_t ecx;
    uint32_t t1;
    if (arg1 == 0)
    {
        goto L_10258da4;
    }
    *out_edx = arg1;
    return (uintptr_t)(&g_1038a26c);
L_10258da4:;
    if (arg3 == 0)
    {
        goto L_10258db6;
    }
    *out_edx = arg3;
    return ((struct o_10389f5c *)&g_10389f50.a_0[3])->a_0[(int32_t)((uint32_t)arg2)].f_0;
L_10258db6:;
    if (arg4 != 1u)
    {
        goto L_10258dc9;
    }
    *out_edx = arg4;
    return ((struct o_10389f54 *)&g_10389f50.a_0[1])->a_0[(int32_t)((uint32_t)arg2)].f_0;
L_10258dc9:;
    if (arg2 != 1u)
    {
        ecx = arg2;
        goto L_10258dec;
    }
    if ((uint32_t)arg5 > 5u)
    {
        ecx = arg2;
        goto L_10258dec;
    }
    switch ((uint32_t)arg5)
    {
        case 0:
            ;
        case 2:
            ;
        case 3:
            ;
        case 5:
            goto L_10258de7;
        case 1:
            ;
        case 4:
            ecx = arg2;
            goto L_10258dec;
        default:
            XI_TRAP(0u, "switch");
    }
    return 0;
L_10258de7:;
    ecx = 4u;
L_10258dec:;
    if (arg4 == 0)
    {
        goto L_10258e09;
    }
    if (arg4 == 2u)
    {
        goto L_10258dff;
    }
    *out_edx = arg4;
    return (uintptr_t)(&g_103d3c84);
L_10258dff:;
    *out_edx = arg4;
    return ((struct o_10389f58 *)&g_10389f50.a_0[2])->a_0[(int32_t)((uint32_t)ecx)].f_0;
L_10258e09:;
    *out_edx = arg4;
    return *(uintptr_t *)(r_10389f50 + ((int32_t)((uint32_t)ecx)) * XI_BY(16, 32));
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define DmsgText_SelectQuantifierForm(a0, a1, a2, a3, a4, a5) ((uint32_t)(uintptr_t)DmsgText_SelectQuantifierForm((uintptr_t)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5)))
