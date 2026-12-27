/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101e0bf0 */
#define XI_TYPED
#include "YkWndCombine_return_const_1_101e0bf0.h"

void YkWndCombine_return_const_1(uintptr_t *out_eax)
{
    *out_eax = 1;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkWndCombine_return_const_1(a0) YkWndCombine_return_const_1((uintptr_t *)(uintptr_t)(a0))
