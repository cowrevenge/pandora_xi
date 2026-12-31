/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100f7680 */
#define XI_TYPED
#include "gcPMsgFriendCheck2_100f7680.h"
#include "FFMsg_MsgOperation_InitFriendCheckOperation_100f24b0.h"

uintptr_t gcPMsgFriendCheck2(struct o_100f7680_0 *global, uint32_t a1, uint32_t a2, uintptr_t a3, uint32_t a4, uint32_t a5)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    if (global == 0)
    {
        return 2u;
    }
    return (XI_AT(-24) FFMsg_MsgOperation_InitFriendCheckOperation((struct o_100f24b0_0 *)global, a4, a5, a1, a2, a3, &pnx_callee_eax));
    return 0u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define gcPMsgFriendCheck2(a0, a1, a2, a3, a4, a5, a6) ((uint32_t)(uintptr_t)(XI_SP(a6) gcPMsgFriendCheck2((struct o_100f7680_0 *)(uintptr_t)(a0), (a1), (a2), (uintptr_t)(uintptr_t)(a3), (a4), (a5))))
