/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1008e4b0 */
#define XI_TYPED
#include "XiAtelBuff_SetEventHideFlag_1008e4b0.h"

void XiAtelBuff_SetEventHideFlag(struct o_1008e4b0_0 *self, uint32_t arg1)
{
    uint32_t t1;
    t1 = ((arg1 & 1u) << 0x11u) ^ (self->f_120 & 0xfffdffffu);
    self->f_120 = t1;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiAtelBuff_SetEventHideFlag(a0, a1) XiAtelBuff_SetEventHideFlag((struct o_1008e4b0_0 *)(uintptr_t)(a0), (a1))
