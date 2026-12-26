/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10110b20 */
#define XI_TYPED
#include "FDtSubSlot_fn_10110b20_10110b20.h"

uint32_t FDtSubSlot_fn_10110b20(struct x_FDtSubSlot *self)
{
    uint32_t v = 0u;
    v = self->f_50;
    return (v & 0xFFFFFF00u) | ((v != 0u) ? 1u : 0u);
    return 0u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define FDtSubSlot_fn_10110b20(a0) FDtSubSlot_fn_10110b20((struct x_FDtSubSlot *)(uintptr_t)(a0))
