/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100f7650 */
#define XI_TYPED
#include "FFMsg_MsgOperation_InitFriendCheckOperation_wrapper_100f7650.h"
#include "FFMsg_MsgOperation_InitFriendCheckOperation_100f24b0.h"

uintptr_t FFMsg_MsgOperation_InitFriendCheckOperation_wrapper(uint32_t arg4, uint32_t arg1, uint32_t arg2, uint32_t arg3, uintptr_t *out_eax, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t ecx;
    uintptr_t t1;
    uint32_t t2;
    if (g_104df908 != 0)
    {
        ecx = g_104df908;
        goto L_100f7660;
    }
    return 2u;
L_100f7660:;
    *out_eax = arg2;
    *out_edx = arg1;
    t1 = (XI_AT(-24) FFMsg_MsgOperation_InitFriendCheckOperation((struct o_100f24b0_0 *)ecx, arg3, arg4, arg1, arg2, 1u, out_eax));
    t2 = (uint32_t)(*out_edx);
    *out_edx = t2;
    return t1;
    return 0u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define FFMsg_MsgOperation_InitFriendCheckOperation_wrapper(a0, a1, a2, a3, a4, a5, a6) ((uint32_t)(uintptr_t)(XI_SP(a4) FFMsg_MsgOperation_InitFriendCheckOperation_wrapper((a0), (a1), (a2), (a3), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6))))
