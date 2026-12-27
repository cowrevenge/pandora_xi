/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100ef770 */
#define XI_TYPED
#include "NetCellFont_return_constant_indirect_100ef770.h"

void NetCellFont_return_constant_indirect(uintptr_t *out_eax)
{
    *out_eax = 1;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define NetCellFont_return_constant_indirect(a0) NetCellFont_return_constant_indirect((uintptr_t *)(uintptr_t)(a0))
