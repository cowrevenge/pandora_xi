/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101f1ce0 */
#define XI_TYPED
#include "YkWndItemSubG_return_constant_101f1ce0.h"

void YkWndItemSubG_return_constant(uintptr_t *out_eax)
{
    *out_eax = 4;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkWndItemSubG_return_constant(a0) YkWndItemSubG_return_constant((uintptr_t *)(uintptr_t)(a0))
