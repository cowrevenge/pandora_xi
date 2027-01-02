/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10269a40 */
#define XI_TYPED
#include "IMediaSeeking_call_GetPreroll_10269a40.h"

uintptr_t IMediaSeeking_call_GetPreroll(void *self, struct o_1002dc10_v2476 *arg1, uint32_t in_edx)
{
    return XI_CALL((uintptr_t)arg1->f_0->f_30, 0x17u, (uintptr_t)arg1->f_0, (uintptr_t)self, (uintptr_t)in_edx, 1u, (uintptr_t)arg1);
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define IMediaSeeking_call_GetPreroll(a0, a1, a2) ((uint32_t)(uintptr_t)IMediaSeeking_call_GetPreroll((void *)(uintptr_t)(a0), (struct o_1002dc10_v2476 *)(uintptr_t)(a1), (a2)))
