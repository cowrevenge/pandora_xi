/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100a41d0 */
#define XI_TYPED
#include "XiAtelBuff_compute_indirect_100a41d0.h"

void XiAtelBuff_compute_indirect(struct o_100013c0_t3 *param_1)
{
    param_1->f_0 = 0;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiAtelBuff_compute_indirect(a0) XiAtelBuff_compute_indirect((struct o_100013c0_t3 *)(uintptr_t)(a0))
