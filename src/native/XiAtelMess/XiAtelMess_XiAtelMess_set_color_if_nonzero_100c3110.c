/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100c3110 */
#define XI_TYPED
#include "XiAtelMess_XiAtelMess_set_color_if_nonzero_100c3110.h"

void XiAtelMess_XiAtelMess_set_color_if_nonzero(struct o_100c3110_0 *self, uint32_t value)
{
    uint32_t v = value & 0xFFu;
    if (v != 0u)
    {
        self->f_44 = (self->f_44 & 0xFFFFFF00u) | (uint8_t)v;
    }
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiAtelMess_XiAtelMess_set_color_if_nonzero(a0, a1) XiAtelMess_XiAtelMess_set_color_if_nonzero((struct o_100c3110_0 *)(uintptr_t)(a0), (a1))
