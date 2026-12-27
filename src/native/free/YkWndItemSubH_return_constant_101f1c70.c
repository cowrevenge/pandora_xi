/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101f1c70 */
#define XI_TYPED
#include "YkWndItemSubH_return_constant_101f1c70.h"

void YkWndItemSubH_return_constant(uintptr_t *out_eax)
{
    *out_eax = 1u;
    *out_eax = 1;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkWndItemSubH_return_constant(a0) YkWndItemSubH_return_constant((uintptr_t *)(uintptr_t)(a0))
