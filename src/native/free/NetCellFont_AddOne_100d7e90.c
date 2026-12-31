/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100d7e90 */
#define XI_TYPED
#include "NetCellFont_AddOne_100d7e90.h"

void NetCellFont_AddOne(uintptr_t param_1, uintptr_t *out_eax)
{
    *out_eax = (uint32_t)((uint32_t)param_1 + 1);
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define NetCellFont_AddOne(a0, a1) NetCellFont_AddOne((uintptr_t)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1))
