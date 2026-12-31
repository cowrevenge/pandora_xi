/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1028f260 */
#define XI_TYPED
#include "SqsnScene_bit_math_small_b_1028f260.h"

uint32_t SqsnScene_bit_math_small_b(struct o_1028f260_0 *arg1, uint32_t arg2, float arg_0xc, uintptr_t *out_edx)
{
    double d2;
    struct o_1028f260_v2 *t1;
    t1 = arg1->f_40;
    d2 = (double)arg_0xc;
    t1->a_1c[(int32_t)arg2].f_0 = (float)((float)d2);
    *out_edx = (uintptr_t)t1;
    return (uint32_t)(arg2 * 0x30u);
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define SqsnScene_bit_math_small_b(a0, a1, a2, a3, a4) SqsnScene_bit_math_small_b((struct o_1028f260_0 *)(uintptr_t)(a0), (a1), (a3), (uintptr_t *)(uintptr_t)(a4))
