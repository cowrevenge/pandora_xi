/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100f7020 */
#define XI_TYPED
#include "FFPMsg_do_do_MsgOperation_allocateMessageArea_wrapper_100f7020.h"
#include "FFPMsg_do_do_MsgOperation_allocateMessageArea_100f2240.h"

uintptr_t FFPMsg_do_do_MsgOperation_allocateMessageArea_wrapper(struct o_10065250_v113 *arg4, struct o_10065250_v113 *arg5, uint32_t arg1, void *arg2, uint32_t arg3, uintptr_t *out_edx)
{
    XI_ENTER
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
    t1 = (XI_AT(-36) FFPMsg_do_do_MsgOperation_allocateMessageArea((struct o_100f2240_0 *)ecx, arg1, 0u, arg2, arg3, 0u, 0u, arg4, arg5));
    t2 = (*out_edx);
    *out_edx = t2;
    return t1;
    return 0u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define FFPMsg_do_do_MsgOperation_allocateMessageArea_wrapper(a0, a1, a2, a3, a4, a5, a6) ((uint32_t)(uintptr_t)(XI_SP(a5) FFPMsg_do_do_MsgOperation_allocateMessageArea_wrapper((struct o_10065250_v113 *)(uintptr_t)(a0), (struct o_10065250_v113 *)(uintptr_t)(a1), (a2), (void *)(uintptr_t)(a3), (a4), (uintptr_t *)(uintptr_t)(a6))))
