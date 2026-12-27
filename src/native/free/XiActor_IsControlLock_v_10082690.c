/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10082690 */
#define XI_TYPED
#include "XiActor_IsControlLock_v_10082690.h"

void XiActor_IsControlLock_v(uintptr_t *out_eax)
{
    *out_eax = 0u;
    *out_eax = 0;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiActor_IsControlLock_v(a0) XiActor_IsControlLock_v((uintptr_t *)(uintptr_t)(a0))
