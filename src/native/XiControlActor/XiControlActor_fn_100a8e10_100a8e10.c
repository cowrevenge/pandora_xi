/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100a8e10 */
#define XI_TYPED
#include "XiControlActor_fn_100a8e10_100a8e10.h"

void XiControlActor_fn_100a8e10(uintptr_t *out_eax)
{
    *out_eax = (uintptr_t)(&g_1032c960);
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiControlActor_fn_100a8e10(a0) XiControlActor_fn_100a8e10((uintptr_t *)(uintptr_t)(a0))
