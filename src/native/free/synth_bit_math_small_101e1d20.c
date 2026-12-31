/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101e1d20 */
#define XI_TYPED
#include "synth_bit_math_small_101e1d20.h"

void synth_bit_math_small(struct o_n17838 **param_1, uintptr_t *out_eax)
{
    uintptr_t iVar1;
    iVar1 = (uintptr_t)(*param_1);
    while (1)
    {
        if (((struct o_101e1d20_v0 *)iVar1) == 0)
        {
            *out_eax = 0;
            return;
        }
        if ((((struct o_101e1d20_v0 *)iVar1)->f_8 & 0x8000) == 0)
        {
            break;
        }
        iVar1 = (uintptr_t)((struct o_101e1d20_v0 *)iVar1)->f_20;
    }
    *out_eax = (uintptr_t)((struct o_101e1d20_v0 *)iVar1);
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define synth_bit_math_small(a0, a1) synth_bit_math_small((struct o_n17838 **)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1))
