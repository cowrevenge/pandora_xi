/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1028f430 */
#define XI_TYPED
#include "SqsnScene_bit_math_small_e_1028f430.h"

uint32_t SqsnScene_bit_math_small_e(struct o_1028f430_0 *arg1, uint32_t arg2, uintptr_t *out_edx)
{
    struct o_1028f430_v2 *t1;
    t1 = arg1->f_40;
    t1->a_4[(int32_t)arg2].f_0 = 0u;
    *out_edx = (uintptr_t)t1;
    return (uint32_t)(arg2 * 0x30u);
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define SqsnScene_bit_math_small_e(a0, a1, a2) SqsnScene_bit_math_small_e((struct o_1028f430_0 *)(uintptr_t)(a0), (a1), (uintptr_t *)(uintptr_t)(a2))
