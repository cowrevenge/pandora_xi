/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101f1d00 */
#define XI_TYPED
#include "YkWndItemSubE_return_constant_101f1d00.h"

void YkWndItemSubE_return_constant(uintptr_t *out_eax)
{
    *out_eax = 5;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkWndItemSubE_return_constant(a0) YkWndItemSubE_return_constant((uintptr_t *)(uintptr_t)(a0))
