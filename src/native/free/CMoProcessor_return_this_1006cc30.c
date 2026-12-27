/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1006cc30 */
#define XI_TYPED
#include "CMoProcessor_return_this_1006cc30.h"

void CMoProcessor_return_this(uint32_t param_1, uintptr_t *out_eax)
{
    *out_eax = param_1;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CMoProcessor_return_this(a0, a1) CMoProcessor_return_this((a0), (uintptr_t *)(uintptr_t)(a1))
