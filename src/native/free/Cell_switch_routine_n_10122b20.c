/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10122b20 */
#define XI_TYPED
#include "Cell_switch_routine_n_10122b20.h"

uint32_t Cell_switch_routine_n(uint32_t arg1, uint32_t in_edx, uintptr_t *out_edx)
{
    uint32_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    uint32_t t1;
    uintptr_t t2;
    if (arg1 > 5u)
    {
        goto L_10122bee;
    }
    switch (arg1)
    {
        case 0:
            goto L_10122b34;
        case 1:
            goto L_10122b44;
        case 2:
            goto L_10122b55;
        case 3:
            goto L_10122b8a;
        case 4:
            goto L_10122bc2;
        case 5:
            goto L_10122bd0;
        default:
            XI_TRAP(0x122b2du, "switch");
    }
    return 0;
L_10122b34:;
    ecx = ((struct o_10005a40_v6450 *)(*((uintptr_t *)&g_104e1958.a_0[0].p_3ec)))->f_23c;
    edx = in_edx;
L_10122bdc:;
    if (((uint32_t)ecx & 2u) == 0u)
    {
        goto L_10122beb;
    }
    *out_edx = edx;
    return 1u;
L_10122b44:;
    ecx = ((struct o_10005a40_v6450 *)(*((uintptr_t *)&g_104e1958.a_0[0].p_3ec)))->f_22c;
    edx = in_edx;
    goto L_10122bdc;
L_10122b55:;
    if (((uint32_t)((struct o_10005a40_v6450 *)(*((uintptr_t *)&g_104e1958.a_0[0].p_3ec)))->f_23c & 2u) == 0u)
    {
        eax = (uint32_t)((struct o_10005a40_v6450 *)(*((uintptr_t *)&g_104e1958.a_0[0].p_3ec)))->f_23c & 2u;
        ecx = *((uintptr_t *)&g_104e1958.a_0[0].p_3ec);
        eax = eax & 0xffffff00u;
    }
    else
    {
        eax = (uint32_t)((struct o_10005a40_v6450 *)(*((uintptr_t *)&g_104e1958.a_0[0].p_3ec)))->f_23c & 2u;
        ecx = *((uintptr_t *)&g_104e1958.a_0[0].p_3ec);
        eax = (eax & 0xffffff00u) | 1u;
    }
    t2 = ((struct o_10122a30_v8 *)ecx)->f_22c;
    ((struct o_10122a30_v8 *)ecx)->f_228 = 0u;
    ((struct o_10122a30_v8 *)ecx)->f_22c = (uint32_t)((uint32_t)t2 & 2u);
    *out_edx = (uint32_t)t2 & 2u;
    return eax;
L_10122b8a:;
    if (((uint32_t)((struct o_10005a40_v6450 *)(*((uintptr_t *)&g_104e1958.a_0[0].p_3ec)))->f_22c & 2u) == 0u)
    {
        eax = (uint32_t)((struct o_10005a40_v6450 *)(*((uintptr_t *)&g_104e1958.a_0[0].p_3ec)))->f_22c & 2u;
        ecx = (uint32_t)((struct o_10005a40_v6450 *)(*((uintptr_t *)&g_104e1958.a_0[0].p_3ec)))->f_22c & 2u;
        edx = *((uintptr_t *)&g_104e1958.a_0[0].p_3ec);
        goto L_10122bb2;
    }
    eax = (uint32_t)((struct o_10005a40_v6450 *)(*((uintptr_t *)&g_104e1958.a_0[0].p_3ec)))->f_22c & 2u;
    ecx = (uint32_t)((struct o_10005a40_v6450 *)(*((uintptr_t *)&g_104e1958.a_0[0].p_3ec)))->f_22c & 2u;
    edx = *((uintptr_t *)&g_104e1958.a_0[0].p_3ec);
    ((struct o_10005a40_v6450 *)edx)->f_228 = 0u;
    ((struct o_10005a40_v6450 *)edx)->f_22c = ecx;
    *out_edx = edx;
    return (eax & 0xffffff00u) | 1u;
L_10122bb2:;
    ((struct o_10005a40_v6450 *)edx)->f_228 = 0u;
    ((struct o_10005a40_v6450 *)edx)->f_22c = ecx;
    *out_edx = edx;
    return eax & 0xffffff00u;
L_10122bc2:;
    ecx = ((struct o_10005a40_v6450 *)(*((uintptr_t *)&g_104e1958.a_0[0].p_3ec)))->f_224;
    edx = in_edx;
    goto L_10122bdc;
L_10122bd0:;
    ecx = ((struct o_10005a40_v6450 *)(*((uintptr_t *)&g_104e1958.a_0[0].p_3ec)))->f_234;
    edx = *((uintptr_t *)&g_104e1958.a_0[0].p_3ec);
    goto L_10122bdc;
L_10122beb:;
    *out_edx = edx;
    return 0u;
L_10122bee:;
    return arg1 & 0xffffff00u;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define Cell_switch_routine_n(a0, a1, a2) Cell_switch_routine_n((a0), (a1), (uintptr_t *)(uintptr_t)(a2))
