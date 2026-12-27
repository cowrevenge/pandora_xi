/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10082390 */
#define XI_TYPED
#include "XiActor_XiActor_return_zero_vslot141_10082390.h"

void XiActor_XiActor_return_zero_vslot141(uintptr_t *out_eax)
{
    *out_eax = 0;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiActor_XiActor_return_zero_vslot141(a0) XiActor_XiActor_return_zero_vslot141((uintptr_t *)(uintptr_t)(a0))
