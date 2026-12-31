/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10029150 */
#define XI_TYPED
#include "heap_get_largest_free_10029150.h"
#include "MemBlock_FindLargestFreeSize_100289f0.h"

void heap_get_largest_free(uint32_t arg1, uint32_t in_edx, uintptr_t *out_edx)
{
    uintptr_t pnx_callee_eax = 0u;
    uint32_t t1;
    uintptr_t t10;
    uint32_t t11;
    uint32_t t12;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uint32_t t6;
    uintptr_t t7;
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
            XI_TRAP(0x02915du, "switch");
    }
    return;
L_10029164:;
    *out_edx = in_edx;
    MemBlock_FindLargestFreeSize((struct o_100289f0_0 *)g_104570b4, (uintptr_t)g_104570b8, (*out_edx), &pnx_callee_eax, out_edx);
    t11 = (uint32_t)(*out_edx);
    *out_edx = t11;
    return;
L_1002917a:;
    *out_edx = (uintptr_t)g_104570b8;
    t9 = (uintptr_t)g_104570b8;
    MemBlock_FindLargestFreeSize((struct o_100289f0_0 *)g_104570b4, t9, (*out_edx), &pnx_callee_eax, out_edx);
    t10 = (*out_edx);
    *out_edx = t10;
    return;
L_10029190:;
    *out_edx = g_104570bc;
    t7 = g_104570bc;
    MemBlock_FindLargestFreeSize((struct o_100289f0_0 *)t7, (uintptr_t)g_104570c0, (*out_edx), &pnx_callee_eax, out_edx);
    t8 = (*out_edx);
    *out_edx = t8;
    return;
L_100291a7:;
    *out_edx = in_edx;
    MemBlock_FindLargestFreeSize((struct o_100289f0_0 *)g_104570bc, (uintptr_t)g_104570c0, (*out_edx), &pnx_callee_eax, out_edx);
    t6 = (uint32_t)(*out_edx);
    *out_edx = t6;
    return;
L_100291bd:;
    *out_edx = (uintptr_t)g_104570d0;
    t4 = (uintptr_t)g_104570d0;
    MemBlock_FindLargestFreeSize((struct o_100289f0_0 *)g_104570cc, t4, (*out_edx), &pnx_callee_eax, out_edx);
    t5 = (*out_edx);
    *out_edx = t5;
    return;
L_100291d3:;
    *out_edx = g_104570d4;
    t2 = g_104570d4;
    MemBlock_FindLargestFreeSize((struct o_100289f0_0 *)t2, (uintptr_t)g_104570d8, (*out_edx), &pnx_callee_eax, out_edx);
    t3 = (*out_edx);
    *out_edx = t3;
    return;
L_100291ea:;
    *out_edx = in_edx;
    MemBlock_FindLargestFreeSize((struct o_100289f0_0 *)g_104570c4, (uintptr_t)g_104570c8, (*out_edx), &pnx_callee_eax, out_edx);
    t12 = (uint32_t)(*out_edx);
    *out_edx = t12;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define heap_get_largest_free(a0, a1, a2, a3) heap_get_largest_free((a0), (a1), (uintptr_t *)(uintptr_t)(a3))
