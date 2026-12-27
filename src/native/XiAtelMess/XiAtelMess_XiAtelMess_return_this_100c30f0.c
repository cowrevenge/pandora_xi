/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100c30f0 */
#define XI_TYPED
#include "XiAtelMess_XiAtelMess_return_this_100c30f0.h"

void XiAtelMess_XiAtelMess_return_this(uintptr_t param_1, uintptr_t *out_eax)
{
    *out_eax = param_1;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiAtelMess_XiAtelMess_return_this(a0, a1) XiAtelMess_XiAtelMess_return_this((uintptr_t)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1))
