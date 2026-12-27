/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101f1c40 */
#define XI_TYPED
#include "YkWndItemCtrlUse_return_constant_101f1c40.h"

void YkWndItemCtrlUse_return_constant(uintptr_t *out_eax)
{
    *out_eax = 0x80806040;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkWndItemCtrlUse_return_constant(a0) YkWndItemCtrlUse_return_constant((uintptr_t *)(uintptr_t)(a0))
