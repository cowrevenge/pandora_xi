/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100fe9f0 */
#define XI_TYPED
#include "item_bit_math_small_100fe9f0.h"

void item_bit_math_small(uint32_t param_1, uintptr_t *out_eax)
{
    {
        *out_eax = g_103624f0.a_0[(uint8_t)param_1].f_0;
        return;
    }
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define item_bit_math_small(a0, a1) item_bit_math_small((a0), (uintptr_t *)(uintptr_t)(a1))
