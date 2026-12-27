/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101dc5e0 */
#define XI_TYPED
#include "YkWndBank_YkWndBank_return_const_1_b_101dc5e0.h"

void YkWndBank_YkWndBank_return_const_1_b(uintptr_t *out_eax)
{
    *out_eax = 1;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkWndBank_YkWndBank_return_const_1_b(a0) YkWndBank_YkWndBank_return_const_1_b((uintptr_t *)(uintptr_t)(a0))
