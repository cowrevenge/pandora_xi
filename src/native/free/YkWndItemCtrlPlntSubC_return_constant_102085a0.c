/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102085a0 */
#define XI_TYPED
#include "YkWndItemCtrlPlntSubC_return_constant_102085a0.h"

void YkWndItemCtrlPlntSubC_return_constant(uintptr_t *out_eax)
{
    *out_eax = (uintptr_t)(&g_10385528);
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkWndItemCtrlPlntSubC_return_constant(a0) YkWndItemCtrlPlntSubC_return_constant((uintptr_t *)(uintptr_t)(a0))
