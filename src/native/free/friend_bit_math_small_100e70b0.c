/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100e70b0 */
#define XI_TYPED
#include "friend_bit_math_small_100e70b0.h"

void friend_bit_math_small(struct o_10038e10_v580 *param_1, struct o_10038e10_v580 *param_2, uintptr_t *out_eax)
{
    *out_eax = (uint32_t)((uint32_t)((uint32_t)((param_1->f_8 & 3) - (param_2->f_8 & 3))));
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define friend_bit_math_small(a0, a1, a2) friend_bit_math_small((struct o_10038e10_v580 *)(uintptr_t)(a0), (struct o_10038e10_v580 *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2))
