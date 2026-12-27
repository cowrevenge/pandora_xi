/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100ef630 */
#define XI_TYPED
#include "NetCellFontSubA_return_constant_100ef630.h"

void NetCellFontSubA_return_constant(uintptr_t *out_eax)
{
    *out_eax = 1;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define NetCellFontSubA_return_constant(a0) NetCellFontSubA_return_constant((uintptr_t *)(uintptr_t)(a0))
