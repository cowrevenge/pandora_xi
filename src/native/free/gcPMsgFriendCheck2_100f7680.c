/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100f7680 */
#define XI_TYPED
#include "gcPMsgFriendCheck2_100f7680.h"

/* not converted yet: FFMsg_MsgOperation_InitFriendCheckOperation */
#ifdef XI_JUDGE32
#include "FFMsg_MsgOperation_InitFriendCheckOperation_100f24b0.h"
#define FFMsg_MsgOperation_InitFriendCheckOperation(a0, a1, a2, a3, a4, a5, a7) ((uintptr_t)(uint32_t)(FFMsg_MsgOperation_InitFriendCheckOperation)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a7)))
#else
extern uintptr_t FFMsg_MsgOperation_InitFriendCheckOperation(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *);
#endif
uintptr_t gcPMsgFriendCheck2(struct o_100f7680_0 *global, uint32_t a1, uint32_t a2, uint32_t a3, uint32_t a4, uint32_t a5)
{
    uintptr_t pnx_callee_eax = 0u;
    if (global == 0)
    {
        return 2u;
    }
    return FFMsg_MsgOperation_InitFriendCheckOperation((uintptr_t)global, a1, a2, a3, a4, a5, &pnx_callee_eax);
    return 0u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define gcPMsgFriendCheck2(a0, a1, a2, a3, a4, a5, a6) ((uint32_t)(uintptr_t)gcPMsgFriendCheck2((struct o_100f7680_0 *)(uintptr_t)(a0), (a1), (a2), (a3), (a4), (a5)))
