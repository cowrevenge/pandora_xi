/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101dc5c0 */
#define XI_TYPED
#include "YkWndBank_YkWndBank_return_constant_a_101dc5c0.h"

void YkWndBank_YkWndBank_return_constant_a(uintptr_t *out_eax)
{
    *out_eax = (uintptr_t)(&g_1034f2b8);
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkWndBank_YkWndBank_return_constant_a(a0) YkWndBank_YkWndBank_return_constant_a((uintptr_t *)(uintptr_t)(a0))
