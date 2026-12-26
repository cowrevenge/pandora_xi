/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101b8640 */
#define XI_TYPED
#include "FsTextInputDisplay_resetDrawPoint_101b8640.h"

uint32_t FsTextInputDisplay_resetDrawPoint(struct x_FsTextInputDisplay *self)
{
    uint32_t v = self->f_2c;
    int32_t sv = (int32_t)v;
    if ((sv < 14) || (sv > 15))
    {
        return v & 0xFFFFFF00u;
    }
    return (v & 0xFFFFFF00u) | 1u;
    return 0u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define FsTextInputDisplay_resetDrawPoint(a0) FsTextInputDisplay_resetDrawPoint((struct x_FsTextInputDisplay *)(uintptr_t)(a0))
