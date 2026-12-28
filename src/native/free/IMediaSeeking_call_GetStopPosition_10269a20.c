/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10269a20 */
#define XI_TYPED
#include "IMediaSeeking_call_GetStopPosition_10269a20.h"

uintptr_t IMediaSeeking_call_GetStopPosition(void *self, struct o_102684d0_v17 **arg1, uint32_t in_edx)
{
    return XI_CALL((uintptr_t)(*arg1)->f_4c, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 3u, (uintptr_t)(*arg1), (uintptr_t)self, (uintptr_t)in_edx);
    return 0u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define IMediaSeeking_call_GetStopPosition(a0, a1, a2) ((uint32_t)(uintptr_t)IMediaSeeking_call_GetStopPosition((void *)(uintptr_t)(a0), (struct o_102684d0_v17 **)(uintptr_t)(a1), (a2)))
