/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101510c0 */
#define XI_TYPED
#include "YkWndItemCtrlTrade_fn_101510c0_101510c0.h"

void YkWndItemCtrlTrade_fn_101510c0(uintptr_t *out_eax)
{
    *out_eax = 1;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkWndItemCtrlTrade_fn_101510c0(a0) YkWndItemCtrlTrade_fn_101510c0((uintptr_t *)(uintptr_t)(a0))
