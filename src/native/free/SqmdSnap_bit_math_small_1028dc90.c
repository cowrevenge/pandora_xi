/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1028dc90 */
#define XI_TYPED
#include "SqmdSnap_bit_math_small_1028dc90.h"

void SqmdSnap_bit_math_small(struct o_10262790_v1 *param_1, uintptr_t *out_eax)
{
    if ((((param_1->f_20 == 0) || (param_1->f_24 == 0)) || (param_1->f_28 == 0)) || ((param_1->f_2c == 0) || (param_1->f_30 == 0)))
    {
        *out_eax = 0;
        return;
    }
    *out_eax = 1;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define SqmdSnap_bit_math_small(a0, a1) SqmdSnap_bit_math_small((struct o_10262790_v1 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1))
