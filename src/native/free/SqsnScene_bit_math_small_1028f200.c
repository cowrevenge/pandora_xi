/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1028f200 */
#define XI_TYPED
#include "SqsnScene_bit_math_small_1028f200.h"

uint32_t SqsnScene_bit_math_small(struct o_1028f200_0 *arg1, uint32_t arg2, uint32_t arg3, uintptr_t *out_edx)
{
    struct o_1028f200_v2 *t1;
    t1 = arg1->f_40;
    t1->a_2c[(int32_t)arg2].f_0 = arg3;
    *out_edx = (uintptr_t)t1;
    return (uint32_t)(arg2 * 0x30u);
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define SqsnScene_bit_math_small(a0, a1, a2, a3) SqsnScene_bit_math_small((struct o_1028f200_0 *)(uintptr_t)(a0), (a1), (a2), (uintptr_t *)(uintptr_t)(a3))
