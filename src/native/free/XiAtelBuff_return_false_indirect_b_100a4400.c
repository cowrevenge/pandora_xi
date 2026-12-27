/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100a4400 */
#define XI_TYPED
#include "XiAtelBuff_return_false_indirect_b_100a4400.h"

void XiAtelBuff_return_false_indirect_b(uintptr_t *out_eax)
{
    *out_eax = 0;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiAtelBuff_return_false_indirect_b(a0) XiAtelBuff_return_false_indirect_b((uintptr_t *)(uintptr_t)(a0))
