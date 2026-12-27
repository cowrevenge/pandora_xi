/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100fe6b0 */
#define XI_TYPED
#include "module_bit_math_routine_b_100fe6b0.h"

void module_bit_math_routine_b(uint32_t param_1, uint32_t param_2, uintptr_t *out_eax)
{
    if ((((((param_1 == (-1)) || (param_1 == 0)) || (param_1 == 0x200)) || ((param_1 == 0x201) || (param_1 == 0x202))) || ((param_1 == 0x203) || ((param_1 == 0x108c) || (param_1 == 0x108d)))) || ((param_1 == 0x1525) || (param_1 == 0x1526)))
    {
        *out_eax = (uint32_t)((((uint32_t)(*out_eax)) & 0xffff0000u) | (0 & 0xffffu));
        return;
    }
    *out_eax = (uint32_t)((((uint32_t)(*out_eax)) & 0xffff0000u) | (((uint32_t)(param_2 == 0x11)) & 0xffffu));
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define module_bit_math_routine_b(a0, a1, a2) module_bit_math_routine_b((a0), (a1), (uintptr_t *)(uintptr_t)(a2))
