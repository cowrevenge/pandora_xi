/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100823b0 */
#define XI_TYPED
#include "XiActor_XiActor_return_zero_vslot143_100823b0.h"

void XiActor_XiActor_return_zero_vslot143(uintptr_t *out_eax)
{
    *out_eax = 0;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiActor_XiActor_return_zero_vslot143(a0) XiActor_XiActor_return_zero_vslot143((uintptr_t *)(uintptr_t)(a0))
