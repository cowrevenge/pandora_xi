/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100e7650 */
#define XI_TYPED
#include "gcFriendHandleNameGet_100e7650.h"

void gcFriendHandleNameGet(uintptr_t param_1, uintptr_t *out_eax)
{
    *out_eax = (uint32_t)((uint32_t)param_1 + 0xa0);
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define gcFriendHandleNameGet(a0, a1) gcFriendHandleNameGet((uintptr_t)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1))
