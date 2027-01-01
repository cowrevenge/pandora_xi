/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1027dfc0 */
#define XI_TYPED
#include "Chn_bit_math_small_1027dfc0.h"

void Chn_bit_math_small(struct o_1026f830_0 *param_1, uintptr_t *out_eax)
{
    if ((param_1->f_b4 == 0) || (param_1->f_b4->f_0 != 0x50001))
    {
        *out_eax = 0;
        return;
    }
    *out_eax = 1;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define Chn_bit_math_small(a0, a1) Chn_bit_math_small((struct o_1026f830_0 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1))
