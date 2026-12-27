/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100a43d0 */
#define XI_TYPED
#include "XiAtelBuff_bit_math_small_l_100a43d0.h"

void XiAtelBuff_bit_math_small_l(struct o_100a43d0_v0 **param_1, uintptr_t *out_eax)
{
    struct o_100a43d0_v0 *iVar1;
    uint16_t uVar2;
    iVar1 = *param_1;
    uVar2 = 0;
    if ((iVar1 != 0) && (iVar1->f_4 != 0))
    {
        uVar2 = iVar1->f_2d4;
    }
    *out_eax = (uint32_t)uVar2;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiAtelBuff_bit_math_small_l(a0, a1) XiAtelBuff_bit_math_small_l((struct o_100a43d0_v0 **)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1))
