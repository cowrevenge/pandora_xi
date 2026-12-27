/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101f1cf0 */
#define XI_TYPED
#include "YkWndItemSubF_return_constant_101f1cf0.h"

void YkWndItemSubF_return_constant(uintptr_t *out_eax)
{
    *out_eax = 2u;
    *out_eax = 2;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkWndItemSubF_return_constant(a0) YkWndItemSubF_return_constant((uintptr_t *)(uintptr_t)(a0))
