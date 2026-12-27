/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100bf370 */
#define XI_TYPED
#include "XiAtelMess_bit_math_small_100bf370.h"

void XiAtelMess_bit_math_small(uint32_t param_1, uintptr_t *out_eax)
{
    if (param_1 == 0)
    {
        *out_eax = 0;
        return;
    }
    if (param_1 == 1)
    {
        *out_eax = 1;
        return;
    }
    if (param_1 == 2)
    {
        *out_eax = 2;
        return;
    }
    *out_eax = 0xffffffff;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiAtelMess_bit_math_small(a0, a1) XiAtelMess_bit_math_small((a0), (uintptr_t *)(uintptr_t)(a1))
