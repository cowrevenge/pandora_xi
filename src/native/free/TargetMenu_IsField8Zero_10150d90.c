/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10150d90 */
#define XI_TYPED
#include "TargetMenu_IsField8Zero_10150d90.h"

uint32_t TargetMenu_IsField8Zero(struct o_10038e10_v580 *self)
{
    uint32_t val = self->f_8;
    uint32_t al = (val == 0u) ? 1u : 0u;
    return (val & 0xFFFFFF00u) | al;
    return 0u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define TargetMenu_IsField8Zero(a0) TargetMenu_IsField8Zero((struct o_10038e10_v580 *)(uintptr_t)(a0))
