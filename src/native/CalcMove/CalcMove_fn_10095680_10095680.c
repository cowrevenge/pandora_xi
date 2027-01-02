/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10095680 */
#define XI_TYPED
#include "CalcMove_fn_10095680_10095680.h"

uintptr_t CalcMove_fn_10095680(struct o_10084350_v0 *self, uintptr_t arg)
{
    uintptr_t eax;
    if (arg != 0xffu)
    {
        eax = arg;
    }
    else
    {
        eax = self->f_170;
    }
    return ((uint32_t)eax & 0xffffff00u) | (eax == 5u);
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CalcMove_fn_10095680(a0, a1) ((uint32_t)(uintptr_t)CalcMove_fn_10095680((struct o_10084350_v0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1)))
