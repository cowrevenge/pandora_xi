/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10095680 */
#define XI_TYPED
#include "CalcMove_fn_10095680_10095680.h"

uintptr_t CalcMove_fn_10095680(struct o_10095680_0 *self, uintptr_t arg)
{
    uintptr_t eax = arg;
    if (arg == 0xFFu)
    {
        eax = self->f_170;
    }
    if (eax == 5u)
    {
        eax = ((uint32_t)eax & 0xFFFFFF00u) | 1u;
    }
    else
    {
        eax = (uint32_t)eax & 0xFFFFFF00u;
    }
    return (uint32_t)eax;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CalcMove_fn_10095680(a0, a1) ((uint32_t)(uintptr_t)CalcMove_fn_10095680((struct o_10095680_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1)))
