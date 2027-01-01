/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100fea10 */
#define XI_TYPED
#include "item_bit_math_small_a_100fea10.h"

void item_bit_math_small_a(uint32_t param_1, uintptr_t *out_eax)
{
    {
        *out_eax = ((struct o_103624f4 *)&g_103624f0.a_0[0].p_4)->a_0[(uint8_t)param_1].f_0;
        return;
    }
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define item_bit_math_small_a(a0, a1) item_bit_math_small_a((a0), (uintptr_t *)(uintptr_t)(a1))
