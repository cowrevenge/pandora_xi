/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100f7650 */
#define XI_TYPED
#include "FFMsg_MsgOperation_InitFriendCheckOperation_wrapper_100f7650.h"

/* not converted yet: FFMsg_MsgOperation_InitFriendCheckOperation */
#ifdef XI_JUDGE32
#include "FFMsg_MsgOperation_InitFriendCheckOperation_100f24b0.h"
#define FFMsg_MsgOperation_InitFriendCheckOperation(a0, a1, a2, a3, a4, a5, a7) ((uintptr_t)(uint32_t)(FFMsg_MsgOperation_InitFriendCheckOperation)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a7)))
#else
extern uintptr_t FFMsg_MsgOperation_InitFriendCheckOperation(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *);
#endif
uintptr_t FFMsg_MsgOperation_InitFriendCheckOperation_wrapper(uint32_t arg4, uint32_t arg1, uint32_t arg2, uint32_t arg3, uintptr_t *out_eax, uintptr_t *out_edx)
{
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
    t1 = FFMsg_MsgOperation_InitFriendCheckOperation(ecx, arg1, arg2, 1u, arg3, arg4, out_eax);
    t2 = (uint32_t)(*out_edx);
    *out_edx = t2;
    return t1;
    return 0u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define FFMsg_MsgOperation_InitFriendCheckOperation_wrapper(a0, a1, a2, a3, a4, a5, a6) ((uint32_t)(uintptr_t)FFMsg_MsgOperation_InitFriendCheckOperation_wrapper((a0), (a1), (a2), (a3), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6)))
