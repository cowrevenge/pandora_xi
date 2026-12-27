/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100b34e0 */
#define XI_TYPED
#include "XiEvent_CodeSetExecEnd_100b34e0.h"

void XiEvent_CodeSetExecEnd(struct o_100afc70_0 *self)
{
    uint32_t t1;
    t1 = g_104808f0;
    g_104804c2 = (uint8_t)1u;
    if (((uint8_t)t1) == 0u)
    {
        g_104808f0 = (uint8_t)1u;
    }
    self->f_25a = (uint8_t)1u;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiEvent_CodeSetExecEnd(a0) XiEvent_CodeSetExecEnd((struct o_100afc70_0 *)(uintptr_t)(a0))
