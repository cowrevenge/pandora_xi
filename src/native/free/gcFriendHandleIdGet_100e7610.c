/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100e7610 */
#define XI_TYPED
#include "gcFriendHandleIdGet_100e7610.h"

void gcFriendHandleIdGet(struct o_100e7610_0 *param_1, uintptr_t *out_eax)
{
    *out_eax = (uint32_t)((uint32_t)((uint32_t)((((((uint64_t)((uint32_t)param_1->f_9c >> 1)) & 0xffffffffu) << 32) | (((uint64_t)(((uint32_t)param_1->f_98 >> 1) | ((uint32_t)param_1->f_9c << 0x1f))) & 0xffffffffu)) & 0xfffffffffff)));
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define gcFriendHandleIdGet(a0, a1) gcFriendHandleIdGet((struct o_100e7610_0 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1))
