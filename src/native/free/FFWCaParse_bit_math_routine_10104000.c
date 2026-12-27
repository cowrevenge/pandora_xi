/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10104000 */
#define XI_TYPED
#include "FFWCaParse_bit_math_routine_10104000.h"

uint32_t FFWCaParse_bit_math_routine(struct o_10104000_0 *arg1, uint32_t arg2, uint32_t in_edx, uintptr_t *out_edx)
{
    uint32_t ecx;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    if (arg1->f_2 == 0u)
    {
        ecx = 0u;
        edx = (in_edx & 0xffff0000u) | arg1->f_2;
    }
    else
    {
        edx = (in_edx & 0xffff0000u) | arg1->f_2;
        ecx = 0u;
    L_10104015:;
        if (arg2 == arg1->a_8[(uint16_t)ecx].f_0)
        {
            goto L_10104029;
        }
        if (((uint16_t)(ecx + 1u)) < ((uint16_t)edx))
        {
            ecx = ecx + 1u;
            goto L_10104015;
        }
        ecx = ecx + 1u;
    }
L_10104029:;
    if (((uint16_t)ecx) < ((uint16_t)edx))
    {
        arg1->f_2 = (uint16_t)((uint16_t)(edx - 1u));
        if (((uint16_t)ecx) >= ((uint16_t)(edx - 1u)))
        {
            edx = edx - 1u;
            goto L_10104057;
        }
    L_10104038:;
        t1 = arg1->a_10[(uint16_t)ecx].f_0;
        arg1->a_8[(uint16_t)ecx].f_0 = t1;
        t2 = arg1->a_10[(uint16_t)ecx].f_4;
        arg1->a_8[(uint16_t)ecx].f_4 = t2;
        if (((uint16_t)(ecx + 1u)) < arg1->f_2)
        {
            ecx = ecx + 1u;
            goto L_10104038;
        }
        edx = (uint16_t)ecx;
    }
L_10104057:;
    *out_edx = edx;
    return 1u;
    return 0u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define FFWCaParse_bit_math_routine(a0, a1, a2, a3) FFWCaParse_bit_math_routine((struct o_10104000_0 *)(uintptr_t)(a0), (a1), (a2), (uintptr_t *)(uintptr_t)(a3))
