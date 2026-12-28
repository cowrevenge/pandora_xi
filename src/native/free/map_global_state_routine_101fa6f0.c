/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101fa6f0 */
#define XI_TYPED
#include "map_global_state_routine_101fa6f0.h"

uintptr_t map_global_state_routine(struct o_10175910_1 *arg1, uint32_t in_edx, uintptr_t *out_edx)
{
    uintptr_t eax = 0u;
    uint32_t edx;
    uint32_t t1;
    uint32_t t10;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    g_106637a8.f_0_1 = (uint8_t)0u;
    eax = (uintptr_t)(((struct o_106637b0 *)&g_106637ac.a_0[0].p_4));
L_101fa6fd:;
    ((uint32_t *)eax)[-1] = 0u;
    *((uint32_t *)eax) = 0u;
    ((uint32_t *)eax)[1] = 0u;
    ((uint32_t *)eax)[2] = 0u;
    if ((uintptr_t)(((uint32_t *)eax) + (4)) < (uintptr_t)(&g_106637e0))
    {
        eax = (uintptr_t)(((uint32_t *)eax) + (4));
        goto L_101fa6fd;
    }
    g_106637dc = 0u;
    g_106637e0 = 0u;
    if (arg1 == 0)
    {
        edx = in_edx;
    }
    else
    {
        g_106637a8.f_0_1 = (uint8_t)1u;
        t1 = arg1->f_4 & 0x7fu;
        *((uint32_t *)&g_106637ac.p_10) = t1;
        t2 = (arg1->f_4 >> 7u) & 0x3ffu;
        *((uint32_t *)&g_106637ac.p_14) = t2;
        t3 = (arg1->f_4 >> 0x11u) & 0x3fffu;
        *((uint32_t *)&g_106637ac.p_18) = t3;
        t4 = arg1->f_4 >> 0x1fu;
        g_106637c8 = t4;
        t5 = arg1->f_0 & 0x7fu;
        g_106637cc = t5;
        t6 = (arg1->f_0 >> 7u) & 0x3ffu;
        g_106637d0 = t6;
        t7 = (arg1->f_0 >> 0x11u) & 0x3fffu;
        g_106637d4 = t7;
        t8 = arg1->f_0 >> 0x1fu;
        g_106637d8 = t8;
        t9 = arg1->f_8 & 1u;
        g_106637dc = t9;
        t10 = (arg1->f_8 >> 1u) & 7u;
        g_106637e0 = t10;
        edx = t10;
    }
    *out_edx = edx;
    return (uintptr_t)((uint32_t *)eax);
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define map_global_state_routine(a0, a1, a2) ((uint32_t)(uintptr_t)map_global_state_routine((struct o_10175910_1 *)(uintptr_t)(a0), (a1), (uintptr_t *)(uintptr_t)(a2)))
