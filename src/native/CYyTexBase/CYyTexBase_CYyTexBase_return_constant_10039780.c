/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10039780 */
#define XI_TYPED
#include "CYyTexBase_CYyTexBase_return_constant_10039780.h"

void CYyTexBase_CYyTexBase_return_constant(uintptr_t *out_eax)
{
    *out_eax = (uintptr_t)(&g_1032aa34);
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CYyTexBase_CYyTexBase_return_constant(a0) CYyTexBase_CYyTexBase_return_constant((uintptr_t *)(uintptr_t)(a0))
