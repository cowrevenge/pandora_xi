/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100f7020 */
#define XI_TYPED
#include "FFPMsg_do_do_MsgOperation_allocateMessageArea_wrapper_100f7020.h"

/* not converted yet: FFPMsg_do_do_MsgOperation_allocateMessageArea */
#ifdef XI_JUDGE32
#include "FFPMsg_do_do_MsgOperation_allocateMessageArea_100f2240.h"
#define FFPMsg_do_do_MsgOperation_allocateMessageArea(a0, a1, a2, a3, a4, a5, a6, a7, a8) ((uintptr_t)(uint32_t)(FFPMsg_do_do_MsgOperation_allocateMessageArea)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00)))
#else
extern uintptr_t FFPMsg_do_do_MsgOperation_allocateMessageArea(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t);
#endif
uintptr_t FFPMsg_do_do_MsgOperation_allocateMessageArea_wrapper(struct o_1002d980_2 *arg4, struct o_1002d980_2 *arg5, uint32_t arg1, void *arg2, uint32_t arg3, uintptr_t *out_edx)
{
    uintptr_t ecx;
    uintptr_t t1;
    uintptr_t t2;
    if (g_104df908 != 0)
    {
        ecx = g_104df908;
        goto L_100f7030;
    }
    return 2u;
L_100f7030:;
    *out_edx = (uintptr_t)arg2;
    t1 = FFPMsg_do_do_MsgOperation_allocateMessageArea(ecx, arg1, 0u, (uintptr_t)arg2, arg3, 0u, 0u, (uintptr_t)arg4, (uintptr_t)arg5);
    t2 = (*out_edx);
    *out_edx = t2;
    return t1;
    return 0u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define FFPMsg_do_do_MsgOperation_allocateMessageArea_wrapper(a0, a1, a2, a3, a4, a5, a6) ((uint32_t)(uintptr_t)FFPMsg_do_do_MsgOperation_allocateMessageArea_wrapper((struct o_1002d980_2 *)(uintptr_t)(a0), (struct o_1002d980_2 *)(uintptr_t)(a1), (a2), (void *)(uintptr_t)(a3), (a4), (uintptr_t *)(uintptr_t)(a6)))
