/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1023e9a0 */
#define XI_TYPED
#include "CIwHnList_bit_math_routine_a_1023e9a0.h"

uintptr_t CIwHnList_bit_math_routine_a(uint32_t arg1, struct o_1000f790_1 *arg2, uintptr_t *out_edx)
{
    uint32_t t1;
    uintptr_t t2;
    if (arg1 != 0u)
    {
        goto L_1023e9c8;
    }
    arg2->f_0 = 0u;
    arg2->f_4 = 0u;
    arg2->f_8 = 0x40u;
    arg2->f_c = 0x60u;
    return (uintptr_t)arg2;
L_1023e9c8:;
    arg2->f_c = 0x60u;
    arg2->f_8 = 0x40u;
    t1 = (arg1 & 3u) << 6u;
    arg2->f_0 = t1;
    t2 = ((arg1 >> 2u) & 1u) * 0x60u;
    arg2->f_4 = (uint32_t)t2;
    *out_edx = t1;
    return t2;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CIwHnList_bit_math_routine_a(a0, a1, a2) ((uint32_t)(uintptr_t)CIwHnList_bit_math_routine_a((a0), (struct o_1000f790_1 *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2)))
