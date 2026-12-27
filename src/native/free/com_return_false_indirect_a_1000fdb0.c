/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1000fdb0 */
#define XI_TYPED
#include "com_return_false_indirect_a_1000fdb0.h"

void com_return_false_indirect_a(uintptr_t *out_eax)
{
    *out_eax = 0;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define com_return_false_indirect_a(a0) com_return_false_indirect_a((uintptr_t *)(uintptr_t)(a0))
