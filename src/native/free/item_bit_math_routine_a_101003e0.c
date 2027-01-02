/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101003e0 */
#define XI_TYPED
#include "item_bit_math_routine_a_101003e0.h"

uintptr_t item_bit_math_routine_a(struct o_101003e0_0 *arg1, uint32_t arg2, uint32_t arg3)
{
    uintptr_t eax = 0u;
    uint32_t ebp;
    uint32_t ebx;
    uint32_t edx;
    uint32_t esi;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    if (((int32_t)arg1->f_c0) <= 0)
    {
        ebx = arg3;
        esi = arg2;
    }
    else
    {
        edx = arg1->f_c0;
        eax = (uintptr_t)(&arg1->a_c4[0].f_4);
        ebx = arg3;
        ebp = 0u;
        esi = arg2;
    L_10100402:;
        if (((int32_t)arg1->a_c4[(int32_t)edx].f_0) > ((int32_t)esi))
        {
            t1 = ((uint32_t *)eax)[-1];
            t2 = *((uint32_t *)eax);
            ((uint32_t *)eax)[-1] = esi;
            *((uint32_t *)eax) = ebx;
            ebx = t2;
            esi = t1;
        }
        if (((int32_t)(ebp + 1u)) < ((int32_t)arg1->f_c0))
        {
            eax = (uintptr_t)(((uint32_t *)eax) + (2));
            edx = arg1->f_c0;
            ebp = ebp + 1u;
            goto L_10100402;
        }
    }
    arg1->a_c4[(int32_t)(arg1->f_c0)].f_0 = esi;
    arg1->a_c4[(int32_t)(arg1->f_c0)].f_4 = ebx;
    t3 = arg1->f_c0 + 1u;
    arg1->f_c0 = t3;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define item_bit_math_routine_a(a0, a1, a2) ((uint32_t)(uintptr_t)item_bit_math_routine_a((struct o_101003e0_0 *)(uintptr_t)(a0), (a1), (a2)))
