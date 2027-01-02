/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10005a00 */
#define XI_TYPED
#include "Input_MapAxisHigh_10005a00.h"

void Input_MapAxisHigh(uintptr_t param_1, uintptr_t eax, uintptr_t *out_eax)
{
    uintptr_t cow_eax_base = param_1;
    if (param_1 != 0xffffffff)
    {
        if (((uint32_t)param_1 < 0x1a5e) || (0x7242 < (uint32_t)param_1))
        {
            *out_eax = (uint32_t)(((uint32_t)cow_eax_base & 0xffff0000u) | (0xff81 & 0xffffu));
            return;
        }
        if ((0x2bf2 < (uint32_t)param_1) && ((uint32_t)param_1 < 0x60ae))
        {
            *out_eax = (uint32_t)(((uint32_t)cow_eax_base & 0xffff0000u) | (0x7f & 0xffffu));
            return;
        }
    }
    *out_eax = (uint32_t)(((uint32_t)cow_eax_base & 0xffff0000u) | (0 & 0xffffu));
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define Input_MapAxisHigh(a0, a1, a2) Input_MapAxisHigh((uintptr_t)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2))
