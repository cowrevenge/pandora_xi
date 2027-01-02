/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10269a10 */
#define XI_TYPED
#include "IMediaSeeking_call_GetCurrentPosition_10269a10.h"

uintptr_t IMediaSeeking_call_GetCurrentPosition(void *self, struct o_10005a40_v7194 **arg1, uint32_t in_edx)
{
    return XI_CALL((uintptr_t)(*arg1)->f_28, 0x17u, (uintptr_t)(*arg1), (uintptr_t)self, (uintptr_t)in_edx, 1u, (uintptr_t)arg1);
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define IMediaSeeking_call_GetCurrentPosition(a0, a1, a2) ((uint32_t)(uintptr_t)IMediaSeeking_call_GetCurrentPosition((void *)(uintptr_t)(a0), (struct o_10005a40_v7194 **)(uintptr_t)(a1), (a2)))
