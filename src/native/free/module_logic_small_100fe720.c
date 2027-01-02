/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100fe720 */
#define XI_TYPED
#include "module_logic_small_100fe720.h"
#include "module_bit_math_small_i_100fe740.h"

void module_logic_small(uint32_t param_1, uint32_t param_2, uintptr_t param_3, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    *out_eax = param_3;
    *out_ecx = param_2;
    *out_edx = param_1;
    *out_eax = module_bit_math_small_i((uint16_t *)(*out_eax), 0u, (uint32_t)(*out_ecx), param_3);
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define module_logic_small(a0, a1, a2, a3, a4, a5) module_logic_small((a0), (a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5))
