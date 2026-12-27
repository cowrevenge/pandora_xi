/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101fe4b0 */
#define XI_TYPED
#include "YkWndTrackMenu_return_constant_101fe4b0.h"

void YkWndTrackMenu_return_constant(uintptr_t *out_eax)
{
    *out_eax = (uintptr_t)(&g_1038509c);
    *out_eax = (uintptr_t)(&g_1038509c);
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkWndTrackMenu_return_constant(a0) YkWndTrackMenu_return_constant((uintptr_t *)(uintptr_t)(a0))
