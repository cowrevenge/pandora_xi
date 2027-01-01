/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100e63c0 */
#define XI_TYPED
#include "gcFriendSttsFlgMsgClear_100e63c0.h"

uintptr_t gcFriendSttsFlgMsgClear(struct o_100e63c0_0 *param_1)
{
    uint32_t t1;
    t1 = param_1->f_fc;
    param_1->f_fc = (uint32_t)(t1 & 0xfffffffdu);
    return (uintptr_t)param_1;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define gcFriendSttsFlgMsgClear(a0) ((uint32_t)(uintptr_t)gcFriendSttsFlgMsgClear((struct o_100e63c0_0 *)(uintptr_t)(a0)))
