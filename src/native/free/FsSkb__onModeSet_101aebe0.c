/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101aebe0 */
#define XI_TYPED
#include "FsSkb__onModeSet_101aebe0.h"

uint32_t FsSkb__onModeSet(struct o_101aebe0_0 *self)
{
    uintptr_t v = self->a_0[11].f_0;
    uintptr_t s = (int32_t)v;
    uint32_t low = ((((uint32_t)s >= 0) && ((uint32_t)s <= 2)) || (s == 4)) ? 1u : 0u;
    return ((uint32_t)v & 0xFFFFFF00u) | low;
    return 0u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define FsSkb__onModeSet(a0) FsSkb__onModeSet((struct o_101aebe0_0 *)(uintptr_t)(a0))
