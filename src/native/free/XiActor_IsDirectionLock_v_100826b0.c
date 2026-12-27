/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100826b0 */
#define XI_TYPED
#include "XiActor_IsDirectionLock_v_100826b0.h"

void XiActor_IsDirectionLock_v(uintptr_t *out_eax)
{
    *out_eax = 0;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiActor_IsDirectionLock_v(a0) XiActor_IsDirectionLock_v((uintptr_t *)(uintptr_t)(a0))
