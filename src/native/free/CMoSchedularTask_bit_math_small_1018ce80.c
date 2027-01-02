/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1018ce80 */
#define XI_TYPED
#include "CMoSchedularTask_bit_math_small_1018ce80.h"

void CMoSchedularTask_bit_math_small(struct o_1018ce80_0 *param_1, uintptr_t *out_eax)
{
    *out_eax = (uint32_t)((param_1->f_c->f_20->a_10[(int32_t)((uint32_t)param_1->f_3)].f_0_1 >> 1) & 1);
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CMoSchedularTask_bit_math_small(a0, a1) CMoSchedularTask_bit_math_small((struct o_1018ce80_0 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1))
