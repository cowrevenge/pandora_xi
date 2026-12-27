/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101b42f0 */
#define XI_TYPED
#include "TextInputFiles_bit_math_routine_101b42f0.h"

void TextInputFiles_bit_math_routine(uint32_t param_1, uintptr_t *out_eax)
{
    if ((((param_1 < 0x41) || (0x5a < param_1)) && ((param_1 < 0x61) || (0x7a < param_1))) && ((param_1 < 0x30) || (0x39 < param_1)))
    {
        if (param_1 == 0x20)
        {
            *out_eax = 0;
            return;
        }
        if (param_1 == 0xbf)
        {
            *out_eax = 0x2f;
            return;
        }
        param_1 = ((uint8_t)((param_1 != 0xe2) - 1)) & 0x5c;
    }
    *out_eax = param_1;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define TextInputFiles_bit_math_routine(a0, a1) TextInputFiles_bit_math_routine((a0), (uintptr_t *)(uintptr_t)(a1))
