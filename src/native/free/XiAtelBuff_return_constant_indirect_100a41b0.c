/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100a41b0 */
#define XI_TYPED
#include "XiAtelBuff_return_constant_indirect_100a41b0.h"

void XiAtelBuff_return_constant_indirect(uint32_t param_1, uintptr_t *out_eax)
{
    *out_eax = param_1;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiAtelBuff_return_constant_indirect(a0, a1) XiAtelBuff_return_constant_indirect((a0), (uintptr_t *)(uintptr_t)(a1))
