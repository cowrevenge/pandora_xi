/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10121970 */
#define XI_TYPED
#include "Cell_switch_routine_e_10121970.h"

uint32_t Cell_switch_routine_e(uint32_t arg1, uint32_t in_edx, uintptr_t *out_edx)
{
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    uint32_t t1;
    uintptr_t t2;
    uintptr_t t3;
    if (arg1 > 5u)
    {
        goto L_10121a57;
    }
    switch (arg1)
    {
        case 0:
            goto L_10121984;
        case 1:
            goto L_10121994;
        case 2:
            goto L_101219a5;
        case 3:
            goto L_101219df;
        case 4:
            goto L_10121a1a;
        case 5:
            goto L_10121a37;
        default:
            XI_TRAP(0x12197du, "switch");
    }
    return 0;
L_10121984:;
    eax = ((struct o_10005a40_v6450 *)(*((uintptr_t *)&g_104e1958.a_0[0].p_3ec)))->f_238;
    edx = in_edx;
L_10121a43:;
    if (((uint32_t)eax & 0x8000000u) == 0u)
    {
        goto L_10121a54;
    }
    *out_edx = edx;
    return 1u;
L_10121994:;
    eax = ((struct o_10005a40_v6450 *)(*((uintptr_t *)&g_104e1958.a_0[0].p_3ec)))->f_228;
    edx = in_edx;
    goto L_10121a43;
L_101219a5:;
    if (((uint32_t)((struct o_10005a40_v6450 *)(*((uintptr_t *)&g_104e1958.a_0[0].p_3ec)))->f_238 & 0x8000000u) == 0u)
    {
        eax = (uint32_t)((struct o_10005a40_v6450 *)(*((uintptr_t *)&g_104e1958.a_0[0].p_3ec)))->f_238 & 0x8000000u;
        ecx = *((uintptr_t *)&g_104e1958.a_0[0].p_3ec);
        eax = ((uint32_t)eax) & 0xffffff00u;
    }
    else
    {
        eax = (uint32_t)((struct o_10005a40_v6450 *)(*((uintptr_t *)&g_104e1958.a_0[0].p_3ec)))->f_238 & 0x8000000u;
        ecx = *((uintptr_t *)&g_104e1958.a_0[0].p_3ec);
        eax = (((uint32_t)eax) & 0xffffff00u) | 1u;
    }
    t3 = ((struct o_10121530_v5 *)ecx)->f_228;
    ((struct o_10121530_v5 *)ecx)->f_22c = 0u;
    ((struct o_10121530_v5 *)ecx)->f_228 = (uint32_t)((uint32_t)t3 & 0x8000000u);
    *out_edx = (uint32_t)t3 & 0x8000000u;
    return (uint32_t)eax;
L_101219df:;
    t2 = (uint32_t)((struct o_10005a40_v6450 *)(*((uintptr_t *)&g_104e1958.a_0[0].p_3ec)))->f_228 & 0x8000000u;
    if (t2 == 0)
    {
        eax = t2;
        ecx = t2;
        edx = *((uintptr_t *)&g_104e1958.a_0[0].p_3ec);
        goto L_10121a0a;
    }
    eax = t2;
    ecx = t2;
    edx = *((uintptr_t *)&g_104e1958.a_0[0].p_3ec);
    ((struct o_10005a40_v6450 *)edx)->f_22c = 0u;
    ((struct o_10005a40_v6450 *)edx)->f_228 = ecx;
    *out_edx = edx;
    return ((uint32_t)eax & 0xffffff00u) | 1u;
L_10121a0a:;
    ((struct o_10005a40_v6450 *)edx)->f_22c = 0u;
    ((struct o_10005a40_v6450 *)edx)->f_228 = ecx;
    *out_edx = edx;
    return (uint32_t)eax & 0xffffff00u;
L_10121a1a:;
    if (((uint32_t)((struct o_10005a40_v6450 *)(*((uintptr_t *)&g_104e1958.a_0[0].p_3ec)))->f_220 & 0x8000000u) == 0u)
    {
        edx = in_edx;
        goto L_10121a54;
    }
    return 1u;
L_10121a37:;
    eax = ((struct o_10005a40_v6450 *)(*((uintptr_t *)&g_104e1958.a_0[0].p_3ec)))->f_230;
    edx = *((uintptr_t *)&g_104e1958.a_0[0].p_3ec);
    goto L_10121a43;
L_10121a54:;
    *out_edx = edx;
    return 0u;
L_10121a57:;
    return arg1 & 0xffffff00u;
    return (uint32_t)eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define Cell_switch_routine_e(a0, a1, a2) Cell_switch_routine_e((a0), (a1), (uintptr_t *)(uintptr_t)(a2))
