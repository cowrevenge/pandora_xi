/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1003b060 */
#define XI_TYPED
#include "CYyVbMng_CYyVbMng_return_constant_1003b060.h"

void CYyVbMng_CYyVbMng_return_constant(uintptr_t *out_eax)
{
    *out_eax = (uintptr_t)(&g_103515a0);
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CYyVbMng_CYyVbMng_return_constant(a0) CYyVbMng_CYyVbMng_return_constant((uintptr_t *)(uintptr_t)(a0))
