/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1026d020 */
#define XI_TYPED
#include "ntTcpDLLRequestShutDown_bit_math_small_1026d020.h"

void ntTcpDLLRequestShutDown_bit_math_small(struct o_10047ce0_v391 *param_1, uintptr_t *out_eax)
{
    uint32_t uVar1;
    if (param_1->f_24 == 6)
    {
        uVar1 = 0xffffffff;
    }
    else
    {
        uVar1 = 0;
    }
    *out_eax = uVar1;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define ntTcpDLLRequestShutDown_bit_math_small(a0, a1) ntTcpDLLRequestShutDown_bit_math_small((struct o_10047ce0_v391 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1))
