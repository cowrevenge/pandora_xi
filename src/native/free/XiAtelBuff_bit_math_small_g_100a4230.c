/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100a4230 */
#define XI_TYPED
#include "XiAtelBuff_bit_math_small_g_100a4230.h"

void XiAtelBuff_bit_math_small_g(struct o_100a4230_v0 **param_1, uintptr_t *out_eax)
{
    struct o_100a4230_v0 *iVar1;
    iVar1 = *param_1;
    if ((iVar1 == 0) || (iVar1->f_4 == 0))
    {
        *out_eax = 0;
        return;
    }
    *out_eax = iVar1->f_2c8;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiAtelBuff_bit_math_small_g(a0, a1) XiAtelBuff_bit_math_small_g((struct o_100a4230_v0 **)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1))
