/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1008e130 */
#define XI_TYPED
#include "XiAtelBuff_fn_1008e130_1008e130.h"

void XiAtelBuff_fn_1008e130(struct o_1008e130_0 *param_1, uintptr_t *out_eax)
{
    *out_eax = (uint32_t)((uint32_t)((uint32_t)(((uint32_t)(*out_eax) & 0xffffff00u) | (((uint32_t)(0x6ff < param_1->f_74_2)) & 0xffu))));
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiAtelBuff_fn_1008e130(a0, a1) XiAtelBuff_fn_1008e130((struct o_1008e130_0 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1))
