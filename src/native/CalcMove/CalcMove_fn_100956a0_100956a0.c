/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100956a0 */
#define XI_TYPED
#include "CalcMove_fn_100956a0_100956a0.h"

uintptr_t CalcMove_fn_100956a0(struct o_10084370_v0 *self, uintptr_t arg)
{
    uintptr_t value = arg;
    if (value == 0xFFu)
    {
        value = self->f_170;
    }
    return ((uint32_t)value & 0xFFFFFF00u) | ((value == 0x55u) ? 1u : 0u);
    return 0u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CalcMove_fn_100956a0(a0, a1) ((uint32_t)(uintptr_t)CalcMove_fn_100956a0((struct o_10084370_v0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1)))
