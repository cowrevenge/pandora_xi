/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101f1c80 */
#define XI_TYPED
#include "YkWndItemSubB_return_constant_101f1c80.h"

void YkWndItemSubB_return_constant(uintptr_t *out_eax)
{
    *out_eax = (uintptr_t)(&g_1034f2b8);
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkWndItemSubB_return_constant(a0) YkWndItemSubB_return_constant((uintptr_t *)(uintptr_t)(a0))
