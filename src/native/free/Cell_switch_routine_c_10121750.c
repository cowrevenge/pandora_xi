/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10121750 */
#define XI_TYPED
#include "Cell_switch_routine_c_10121750.h"

uint32_t Cell_switch_routine_c(uint32_t arg1, uint32_t in_edx, uintptr_t *out_edx)
{
    uint32_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    if (arg1 > 5u)
    {
        goto L_10121837;
    }
    switch (arg1)
    {
        case 0:
            goto L_10121764;
        case 1:
            goto L_10121774;
        case 2:
            goto L_10121785;
        case 3:
            goto L_101217bf;
        case 4:
            goto L_101217fa;
        case 5:
            goto L_10121817;
        default:
            XI_TRAP(0x12175du, "switch");
    }
    return 0;
L_10121764:;
    eax = ((struct o_10120d70_v1 *)(*((uintptr_t *)&g_104e1958.a_0[0].p_3ec)))->f_238;
    edx = in_edx;
L_10121823:;
    if ((eax & 0x40000000u) == 0u)
    {
        goto L_10121834;
    }
    *out_edx = edx;
    return 1u;
L_10121774:;
    eax = ((struct o_10120d70_v1 *)(*((uintptr_t *)&g_104e1958.a_0[0].p_3ec)))->f_228;
    edx = in_edx;
    goto L_10121823;
L_10121785:;
    if ((((struct o_10120d70_v1 *)(*((uintptr_t *)&g_104e1958.a_0[0].p_3ec)))->f_238 & 0x40000000u) == 0u)
    {
        eax = ((struct o_10120d70_v1 *)(*((uintptr_t *)&g_104e1958.a_0[0].p_3ec)))->f_238 & 0x40000000u;
        ecx = *((uintptr_t *)&g_104e1958.a_0[0].p_3ec);
        eax = eax & 0xffffff00u;
    }
    else
    {
        eax = ((struct o_10120d70_v1 *)(*((uintptr_t *)&g_104e1958.a_0[0].p_3ec)))->f_238 & 0x40000000u;
        ecx = *((uintptr_t *)&g_104e1958.a_0[0].p_3ec);
        eax = (eax & 0xffffff00u) | 1u;
    }
    t3 = ((struct o_10121530_v5 *)ecx)->f_228;
    ((struct o_10121530_v5 *)ecx)->f_22c = 0u;
    ((struct o_10121530_v5 *)ecx)->f_228 = (uint32_t)(t3 & 0x40000000u);
    *out_edx = t3 & 0x40000000u;
    return eax;
L_101217bf:;
    t2 = ((struct o_10120d70_v1 *)(*((uintptr_t *)&g_104e1958.a_0[0].p_3ec)))->f_228 & 0x40000000u;
    if (t2 == 0u)
    {
        eax = t2;
        ecx = t2;
        edx = *((uintptr_t *)&g_104e1958.a_0[0].p_3ec);
        goto L_101217ea;
    }
    eax = t2;
    ecx = t2;
    edx = *((uintptr_t *)&g_104e1958.a_0[0].p_3ec);
    ((struct o_10120d70_v1 *)edx)->f_22c = 0u;
    ((struct o_10120d70_v1 *)edx)->f_228 = (uint32_t)ecx;
    *out_edx = edx;
    return (eax & 0xffffff00u) | 1u;
L_101217ea:;
    ((struct o_10120d70_v1 *)edx)->f_22c = 0u;
    ((struct o_10120d70_v1 *)edx)->f_228 = (uint32_t)ecx;
    *out_edx = edx;
    return eax & 0xffffff00u;
L_101217fa:;
    if ((((struct o_10120d70_v1 *)(*((uintptr_t *)&g_104e1958.a_0[0].p_3ec)))->f_220 & 0x40000000u) == 0u)
    {
        edx = in_edx;
        goto L_10121834;
    }
    return 1u;
L_10121817:;
    eax = ((struct o_10120d70_v1 *)(*((uintptr_t *)&g_104e1958.a_0[0].p_3ec)))->f_230;
    edx = *((uintptr_t *)&g_104e1958.a_0[0].p_3ec);
    goto L_10121823;
L_10121834:;
    *out_edx = edx;
    return 0u;
L_10121837:;
    return arg1 & 0xffffff00u;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define Cell_switch_routine_c(a0, a1, a2) Cell_switch_routine_c((a0), (a1), (uintptr_t *)(uintptr_t)(a2))
