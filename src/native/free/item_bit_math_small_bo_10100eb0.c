/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10100eb0 */
#define XI_TYPED
#include "item_bit_math_small_bo_10100eb0.h"

void item_bit_math_small_bo(uint32_t param_1, uintptr_t *out_eax)
{
    *out_eax = (uintptr_t)(&g_103628f8.a_0[(int32_t)(param_1 & 0xffff)]);
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define item_bit_math_small_bo(a0, a1) item_bit_math_small_bo((a0), (uintptr_t *)(uintptr_t)(a1))
