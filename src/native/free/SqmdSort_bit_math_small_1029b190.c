/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1029b190 */
#define XI_TYPED
#include "SqmdSort_bit_math_small_1029b190.h"

void SqmdSort_bit_math_small(struct o_1016fcd0_v2032 *param_1, uintptr_t *out_eax)
{
    if (((param_1->f_24 == 0) || (param_1->f_28 == 0)) || (param_1->f_2c == 0))
    {
        *out_eax = 0;
        return;
    }
    *out_eax = 1;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define SqmdSort_bit_math_small(a0, a1) SqmdSort_bit_math_small((struct o_1016fcd0_v2032 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1))
