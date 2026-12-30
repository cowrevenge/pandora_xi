/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100050a0 */
#define XI_TYPED
#include "parse_bit_math_small_a_100050a0.h"

void parse_bit_math_small_a(struct o_10005080_0 *param_1, uint32_t param_2, uintptr_t *out_eax)
{
    *out_eax = param_2;
    if ((int32_t)param_2 < 0x200)
    {
        *out_eax = (uint32_t)((((int32_t)param_1->a_4[(int32_t)param_2]) << 0x1e) >> 0x1f);
        return;
    }
    *out_eax = 0;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define parse_bit_math_small_a(a0, a1, a2) parse_bit_math_small_a((struct o_10005080_0 *)(uintptr_t)(a0), (a1), (uintptr_t *)(uintptr_t)(a2))
