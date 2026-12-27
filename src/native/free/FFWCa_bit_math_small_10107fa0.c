/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10107fa0 */
#define XI_TYPED
#include "FFWCa_bit_math_small_10107fa0.h"

void FFWCa_bit_math_small(struct o_10107f70_0 *param_1, uintptr_t *out_eax)
{
    if ((param_1->f_0 & 0x100000) == 0)
    {
        *out_eax = 0;
        return;
    }
    param_1->f_58 = 0;
    param_1->f_0 = (uint32_t)((uint32_t)(param_1->f_0 & 0xffefffff));
    *out_eax = 1;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define FFWCa_bit_math_small(a0, a1) FFWCa_bit_math_small((struct o_10107f70_0 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1))
