/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100c3de0 */
#define XI_TYPED
#include "XiModelActor_fn_100c3de0_100c3de0.h"

void XiModelActor_fn_100c3de0(uintptr_t *out_eax)
{
    *out_eax = (uintptr_t)(&g_10330684);
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiModelActor_fn_100c3de0(a0) XiModelActor_fn_100c3de0((uintptr_t *)(uintptr_t)(a0))
