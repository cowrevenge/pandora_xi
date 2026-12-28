/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101fa7c0 */
#define XI_TYPED
#include "map_global_state_routine_a_101fa7c0.h"

uintptr_t map_global_state_routine_a(struct o_101fa7c0_0 *arg1, uintptr_t *out_edx)
{
    uintptr_t eax = 0u;
    uintptr_t ecx;
    uint32_t edx;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t12;
    uint32_t t13;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    ((struct o_106637a9 *)((unsigned char *)&g_106637a8.f_0_4 + 1))->f_0_1 = (uint8_t)0u;
    eax = (uintptr_t)(((struct o_106637e8 *)&g_106637e4.a_0[0].p_4));
L_101fa7cd:;
    ((uint32_t *)eax)[-1] = 0u;
    *((uint32_t *)eax) = 3u;
    ((uint32_t *)eax)[1] = 0u;
    ((uint32_t *)eax)[2] = 0u;
    if ((uintptr_t)(((uint32_t *)eax) + (4)) < (uintptr_t)(&g_10663888))
    {
        eax = (uintptr_t)(((uint32_t *)eax) + (4));
        goto L_101fa7cd;
    }
    eax = (uintptr_t)(((uint32_t *)eax) + (4));
    if (arg1 == 0)
    {
        edx = 0u;
    }
    else
    {
        ((struct o_106637a9 *)((unsigned char *)&g_106637a8.f_0_4 + 1))->f_0_1 = (uint8_t)1u;
        t1 = arg1->f_0_4;
        g_106637e4.a_0[0].f_0 = (uint32_t)((uint8_t)t1);
        t2 = arg1->f_1_1;
        *((uint32_t *)&g_106637e4.p_10) = t2;
        t3 = arg1->f_2_1;
        g_10663804 = t3;
        t4 = arg1->f_3_1;
        g_10663814 = t4;
        t5 = (uint8_t)arg1->f_4_4;
        g_10663824 = t5;
        t6 = arg1->f_5_1;
        g_10663834 = t6;
        t7 = arg1->f_6_1;
        g_10663844 = t7;
        t8 = arg1->f_7_1;
        g_10663854 = t8;
        t9 = (uint8_t)arg1->f_8_4;
        g_10663864 = t9;
        t10 = arg1->f_9_1;
        g_10663874 = t10;
        eax = (uintptr_t)(((struct o_106637ec *)&g_106637e4.a_0[0].p_8));
        ecx = (uintptr_t)(&arg1->p_c);
    L_101fa878:;
        t11 = (*((uint32_t *)ecx)) & 3u;
        ((uint32_t *)eax)[-1] = t11;
        t12 = (uint32_t)(((int32_t)((*((uint32_t *)ecx)) << 0xfu)) >> 0x11u);
        *((uint32_t *)eax) = t12;
        t13 = (uint32_t)(((int32_t)(*((uint32_t *)ecx))) >> 0x11u);
        ((uint32_t *)eax)[1] = t13;
        if ((uintptr_t)(((uint32_t *)eax) + (4)) < (uintptr_t)(&g_1066388c))
        {
            eax = (uintptr_t)(((uint32_t *)eax) + (4));
            ecx = (uintptr_t)(((uint32_t *)ecx) + (1));
            goto L_101fa878;
        }
        eax = (uintptr_t)(((uint32_t *)eax) + (4));
        edx = t13;
    }
    *out_edx = edx;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define map_global_state_routine_a(a0, a1) ((uint32_t)(uintptr_t)map_global_state_routine_a((struct o_101fa7c0_0 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1)))
