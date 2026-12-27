/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102554a0 */
#define XI_TYPED
#include "std_return_constant_indirect_102554a0.h"

void std_return_constant_indirect(uintptr_t *out_eax)
{
    *out_eax = 0xfffffffd;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define std_return_constant_indirect(a0) std_return_constant_indirect((uintptr_t *)(uintptr_t)(a0))
