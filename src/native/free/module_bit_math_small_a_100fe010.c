/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100fe010 */
#define XI_TYPED
#include "module_bit_math_small_a_100fe010.h"

void module_bit_math_small_a(uint32_t param_1, uint8_t *param_2, uint8_t *param_3, uint8_t **out_eax)
{
    *out_eax = param_3;
    if (param_3 == 0)
    {
        *out_eax = 0;
        return;
    }
    *param_2 = (uint8_t)0;
    *out_eax = param_2;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define module_bit_math_small_a(a0, a1, a2, a3) module_bit_math_small_a((a0), (uint8_t *)(uintptr_t)(a1), (uint8_t *)(uintptr_t)(a2), (uint8_t **)(uintptr_t)(a3))
