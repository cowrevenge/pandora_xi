/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101226d0 */
#define XI_TYPED
#include "Cell_switch_routine_k_101226d0.h"

uint32_t Cell_switch_routine_k(uint32_t arg1)
{
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    uint32_t t1;
    uintptr_t t2;
    uintptr_t t3;
    if (arg1 > 5u)
    {
        goto L_101227b7;
    }
    switch (arg1)
    {
        case 0:
            goto L_101226e4;
        case 1:
            goto L_101226f4;
        case 2:
            goto L_10122705;
        case 3:
            goto L_1012273f;
        case 4:
            goto L_1012277a;
        case 5:
            goto L_10122797;
        default:
            XI_TRAP(0u, "switch");
    }
    return 0;
L_101226e4:;
    eax = ((struct o_10005a40_v6450 *)(*((uintptr_t *)&g_104e1958.a_0[0].p_3ec)))->f_238;
L_101227a3:;
    if (((uint32_t)eax & 0x200000u) == 0u)
    {
        goto L_101227b4;
    }
    return 1u;
L_101226f4:;
    eax = ((struct o_10005a40_v6450 *)(*((uintptr_t *)&g_104e1958.a_0[0].p_3ec)))->f_228;
    goto L_101227a3;
L_10122705:;
    if (((uint32_t)((struct o_10005a40_v6450 *)(*((uintptr_t *)&g_104e1958.a_0[0].p_3ec)))->f_238 & 0x200000u) == 0u)
    {
        eax = (uint32_t)((struct o_10005a40_v6450 *)(*((uintptr_t *)&g_104e1958.a_0[0].p_3ec)))->f_238 & 0x200000u;
        ecx = *((uintptr_t *)&g_104e1958.a_0[0].p_3ec);
        eax = ((uint32_t)eax) & 0xffffff00u;
    }
    else
    {
        eax = (uint32_t)((struct o_10005a40_v6450 *)(*((uintptr_t *)&g_104e1958.a_0[0].p_3ec)))->f_238 & 0x200000u;
        ecx = *((uintptr_t *)&g_104e1958.a_0[0].p_3ec);
        eax = (((uint32_t)eax) & 0xffffff00u) | 1u;
    }
    t3 = ((struct o_10121530_v5 *)ecx)->f_228;
    ((struct o_10121530_v5 *)ecx)->f_22c = 0u;
    ((struct o_10121530_v5 *)ecx)->f_228 = (uint32_t)((uint32_t)t3 & 0x200000u);
    return (uint32_t)eax;
L_1012273f:;
    t2 = (uint32_t)((struct o_10005a40_v6450 *)(*((uintptr_t *)&g_104e1958.a_0[0].p_3ec)))->f_228 & 0x200000u;
    if (t2 == 0)
    {
        eax = t2;
        ecx = t2;
        edx = *((uintptr_t *)&g_104e1958.a_0[0].p_3ec);
        goto L_1012276a;
    }
    eax = t2;
    ecx = t2;
    edx = *((uintptr_t *)&g_104e1958.a_0[0].p_3ec);
    ((struct o_10005a40_v6450 *)edx)->f_22c = 0u;
    ((struct o_10005a40_v6450 *)edx)->f_228 = ecx;
    return ((uint32_t)eax & 0xffffff00u) | 1u;
L_1012276a:;
    ((struct o_10005a40_v6450 *)edx)->f_22c = 0u;
    ((struct o_10005a40_v6450 *)edx)->f_228 = ecx;
    return (uint32_t)eax & 0xffffff00u;
L_1012277a:;
    if (((uint32_t)((struct o_10005a40_v6450 *)(*((uintptr_t *)&g_104e1958.a_0[0].p_3ec)))->f_220 & 0x200000u) == 0u)
    {
        goto L_101227b4;
    }
    return 1u;
L_10122797:;
    eax = ((struct o_10005a40_v6450 *)(*((uintptr_t *)&g_104e1958.a_0[0].p_3ec)))->f_230;
    goto L_101227a3;
L_101227b4:;
    return 0u;
L_101227b7:;
    return arg1 & 0xffffff00u;
}
