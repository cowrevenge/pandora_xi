/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100f6fe0 */
#define XI_TYPED
#include "gcPMsgSendFriendRequest_100f6fe0.h"
#include "FFMsg_MsgOperation_InitFriendRequestOperation_100f2450.h"

void gcPMsgSendFriendRequest(uint32_t param_1, void *param_2, uint32_t param_3, uint32_t param_4, uint32_t param_5, uintptr_t param_6, uint32_t param_7, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t uVar1;
    if (g_104df908 == 0)
    {
        *out_eax = 2;
        return;
    }
    uVar1 = (XI_AT(-32) FFMsg_MsgOperation_InitFriendRequestOperation((struct o_100f22a0_0 *)((struct o_100f6fe0_9 *)(*out_ecx)), param_1, param_2, param_3, param_4, param_5, param_6, param_7));
    *out_eax = uVar1;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define gcPMsgSendFriendRequest(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10) (XI_SP(a7) gcPMsgSendFriendRequest((a0), (void *)(uintptr_t)(a1), (a2), (a3), (a4), (uintptr_t)(uintptr_t)(a5), (a6), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10)))
