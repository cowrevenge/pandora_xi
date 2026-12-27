/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100e63b0 */
#define XI_TYPED
#include "gcFriendSttsFlgMsgSet_100e63b0.h"

void gcFriendSttsFlgMsgSet(struct o_100e63b0_0 *param_1)
{
    param_1->f_fc = (uint32_t)((uint32_t)(param_1->f_fc | 2));
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define gcFriendSttsFlgMsgSet(a0) gcFriendSttsFlgMsgSet((struct o_100e63b0_0 *)(uintptr_t)(a0))
