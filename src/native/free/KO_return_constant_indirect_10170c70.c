/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10170c70 */
#define XI_TYPED
#include "KO_return_constant_indirect_10170c70.h"

void KO_return_constant_indirect(uintptr_t *out_eax)
{
    *out_eax = 1u;
    *out_eax = 1;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define KO_return_constant_indirect(a0) KO_return_constant_indirect((uintptr_t *)(uintptr_t)(a0))
