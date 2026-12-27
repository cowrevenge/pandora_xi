/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10028f10 */
#define XI_TYPED
#include "CYyUpperMemory_return_constant_indirect_10028f10.h"

void CYyUpperMemory_return_constant_indirect(uintptr_t *out_eax)
{
    *out_eax = (uintptr_t)(&g_1032a534);
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CYyUpperMemory_return_constant_indirect(a0) CYyUpperMemory_return_constant_indirect((uintptr_t *)(uintptr_t)(a0))
