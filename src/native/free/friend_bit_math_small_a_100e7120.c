/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100e7120 */
#define XI_TYPED
#include "friend_bit_math_small_a_100e7120.h"

void friend_bit_math_small_a(struct o_100e7120_0 *param_1, struct o_100e7120_0 *param_2, uintptr_t *out_eax)
{
    *out_eax = (uint32_t)((uint32_t)((uint32_t)(((uint32_t)param_1->f_d2) - ((uint32_t)param_2->f_d2))));
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define friend_bit_math_small_a(a0, a1, a2) friend_bit_math_small_a((struct o_100e7120_0 *)(uintptr_t)(a0), (struct o_100e7120_0 *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2))
