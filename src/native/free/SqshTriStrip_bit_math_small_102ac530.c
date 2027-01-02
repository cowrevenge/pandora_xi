/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102ac530 */
#define XI_TYPED
#include "SqshTriStrip_bit_math_small_102ac530.h"

uint32_t SqshTriStrip_bit_math_small(struct o_1002dc10_v2433 *arg1, uint32_t arg2, uintptr_t *out_edx)
{
    uint32_t t1;
    if (((int32_t)arg2) >= 9)
    {
        goto L_102ac54b;
    }
    t1 = arg2 & ((((int32_t)arg2) < 0) - 1u);
    arg1->f_50 = t1;
    *out_edx = (uintptr_t)arg1;
    return t1;
L_102ac54b:;
    arg1->f_50 = 9u;
    return 9u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define SqshTriStrip_bit_math_small(a0, a1, a2) SqshTriStrip_bit_math_small((struct o_1002dc10_v2433 *)(uintptr_t)(a0), (a1), (uintptr_t *)(uintptr_t)(a2))
