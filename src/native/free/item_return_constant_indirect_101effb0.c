/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101effb0 */
#define XI_TYPED
#include "item_return_constant_indirect_101effb0.h"

void item_return_constant_indirect(uintptr_t *out_eax)
{
    *out_eax = 9;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define item_return_constant_indirect(a0) item_return_constant_indirect((uintptr_t *)(uintptr_t)(a0))
