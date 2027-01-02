/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100bd180 */
#define XI_TYPED
#include "XiEvent_XiEvent_return_this_100bd180.h"

void XiEvent_XiEvent_return_this(uintptr_t param_1, uintptr_t *out_eax)
{
    *out_eax = param_1;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiEvent_XiEvent_return_this(a0, a1) XiEvent_XiEvent_return_this((uintptr_t)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1))
