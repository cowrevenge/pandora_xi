/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10269a40 */
#define XI_TYPED
#include "IMediaSeeking_call_GetPreroll_10269a40.h"

void IMediaSeeking_call_GetPreroll(void *self, struct o_100441a0_v4 **arg1, uint32_t in_edx)
{
    (void)XI_CALL((uintptr_t)(*arg1)->f_30, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 3u, (uintptr_t)(*arg1), (uintptr_t)self, (uintptr_t)in_edx);
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define IMediaSeeking_call_GetPreroll(a0, a1, a2) IMediaSeeking_call_GetPreroll((void *)(uintptr_t)(a0), (struct o_100441a0_v4 **)(uintptr_t)(a1), (a2))
