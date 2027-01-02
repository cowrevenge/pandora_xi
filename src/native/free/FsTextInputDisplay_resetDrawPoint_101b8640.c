/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101b8640 */
#define XI_TYPED
#include "FsTextInputDisplay_resetDrawPoint_101b8640.h"

uint32_t FsTextInputDisplay_resetDrawPoint(struct o_101b8640_0 *self)
{
    uintptr_t v = self->a_0[0].f_2c;
    uintptr_t sv = (int32_t)v;
    if (((uint32_t)sv < 14) || ((uint32_t)sv > 15))
    {
        return (uint32_t)v & 0xFFFFFF00u;
    }
    return ((uint32_t)v & 0xFFFFFF00u) | 1u;
    return 0u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define FsTextInputDisplay_resetDrawPoint(a0) FsTextInputDisplay_resetDrawPoint((struct o_101b8640_0 *)(uintptr_t)(a0))
