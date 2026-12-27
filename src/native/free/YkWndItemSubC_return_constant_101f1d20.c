/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101f1d20 */
#define XI_TYPED
#include "YkWndItemSubC_return_constant_101f1d20.h"

void YkWndItemSubC_return_constant(uintptr_t *out_eax)
{
    *out_eax = 7;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkWndItemSubC_return_constant(a0) YkWndItemSubC_return_constant((uintptr_t *)(uintptr_t)(a0))
