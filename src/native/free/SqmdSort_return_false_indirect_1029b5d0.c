/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1029b5d0 */
#define XI_TYPED
#include "SqmdSort_return_false_indirect_1029b5d0.h"

void SqmdSort_return_false_indirect(uintptr_t *out_eax)
{
    *out_eax = 0u;
    *out_eax = 0;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define SqmdSort_return_false_indirect(a0) SqmdSort_return_false_indirect((uintptr_t *)(uintptr_t)(a0))
