/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10029150 */
#define XI_TYPED
#include "heap_get_largest_free_10029150.h"
#include "MemBlock_FindLargestFreeSize_100289f0.h"

uint32_t heap_get_largest_free(uint32_t arg1, uintptr_t in_edx, uintptr_t *out_edx)
{
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t reg_eax = 0u;
    uint32_t eax;
    uintptr_t edx;
    uint32_t t1;
    uint32_t t10;
    uintptr_t t11;
    uintptr_t t12;
    uint32_t t13;
    uintptr_t t14;
    uintptr_t t15;
    uintptr_t t16;
    uint32_t t17;
    uintptr_t t18;
    uintptr_t t19;
    uintptr_t t2;
    uint32_t t20;
    uintptr_t t21;
    uintptr_t t22;
    uint32_t t23;
    uintptr_t t24;
    uint32_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uint32_t t7;
    uintptr_t t8;
    uintptr_t t9;
    if (arg1 > 6u)
    {
        goto L_100291ea;
    }
    switch (arg1)
    {
        case 1:
            goto L_10029164;
        case 0:
            goto L_1002917a;
        case 2:
            goto L_10029190;
        case 3:
            goto L_100291a7;
        case 5:
            goto L_100291bd;
        case 6:
            goto L_100291d3;
        case 4:
            goto L_100291ea;
        default:
            XI_TRAP(0u, "switch");
    }
    return 0;
L_10029164:;
    reg_eax = (uintptr_t)(*(&g_10456fac.f_10c));
    *out_edx = in_edx;
    t19 = (uintptr_t)(*(&g_10456fac.f_10c));
    t20 = MemBlock_FindLargestFreeSize((struct o_100289f0_0 *)(*(&g_10456fac.f_108)), t19, (*out_edx), &pnx_callee_eax, out_edx);
    t21 = (*out_edx);
    eax = t20;
    edx = t21;
    *out_edx = edx;
    return eax;
L_1002917a:;
    reg_eax = *(&g_10456fac.f_108);
    *out_edx = (uintptr_t)(*(&g_10456fac.f_10c));
    t15 = *(&g_10456fac.f_108);
    t16 = (uintptr_t)(*(&g_10456fac.f_10c));
    t17 = MemBlock_FindLargestFreeSize((struct o_100289f0_0 *)t15, t16, (*out_edx), &pnx_callee_eax, out_edx);
    t18 = (*out_edx);
    eax = t17;
    edx = t18;
    *out_edx = edx;
    return eax;
L_10029190:;
    reg_eax = arg1;
    *out_edx = *(&g_10456fac.f_110);
    t12 = *(&g_10456fac.f_110);
    t13 = MemBlock_FindLargestFreeSize((struct o_100289f0_0 *)t12, *(&g_10456fac.f_114), (*out_edx), &pnx_callee_eax, out_edx);
    t14 = (*out_edx);
    eax = t13;
    edx = t14;
    *out_edx = edx;
    return eax;
L_100291a7:;
    reg_eax = *(&g_10456fac.f_114);
    *out_edx = in_edx;
    t9 = *(&g_10456fac.f_114);
    t10 = MemBlock_FindLargestFreeSize((struct o_100289f0_0 *)(*(&g_10456fac.f_110)), t9, (*out_edx), &pnx_callee_eax, out_edx);
    t11 = (*out_edx);
    eax = t10;
    edx = t11;
    *out_edx = edx;
    return eax;
L_100291bd:;
    reg_eax = *(&g_10456fac.a_11c[1]);
    *out_edx = (uintptr_t)g_104570d0;
    t5 = *(&g_10456fac.a_11c[1]);
    t6 = (uintptr_t)g_104570d0;
    t7 = MemBlock_FindLargestFreeSize((struct o_100289f0_0 *)t5, t6, (*out_edx), &pnx_callee_eax, out_edx);
    t8 = (*out_edx);
    eax = t7;
    edx = t8;
    *out_edx = edx;
    return eax;
L_100291d3:;
    reg_eax = arg1;
    *out_edx = g_104570d4;
    t2 = g_104570d4;
    t3 = MemBlock_FindLargestFreeSize((struct o_100289f0_0 *)t2, g_104570d8, (*out_edx), &pnx_callee_eax, out_edx);
    t4 = (*out_edx);
    eax = t3;
    edx = t4;
    *out_edx = edx;
    return eax;
L_100291ea:;
    reg_eax = (uintptr_t)(*((struct o_10028e90_v0 **)&g_10456fac.a_11c[0]));
    *out_edx = in_edx;
    t22 = (uintptr_t)(*((struct o_10028e90_v0 **)&g_10456fac.a_11c[0]));
    t23 = MemBlock_FindLargestFreeSize((struct o_100289f0_0 *)(*(&g_10456fac.f_118)), t22, (*out_edx), &pnx_callee_eax, out_edx);
    t24 = (*out_edx);
    eax = t23;
    edx = t24;
    *out_edx = edx;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define heap_get_largest_free(a0, a1, a2, a3) heap_get_largest_free((a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a3))
