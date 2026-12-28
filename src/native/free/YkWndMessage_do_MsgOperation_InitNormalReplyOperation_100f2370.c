/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100f2370 */
#define XI_TYPED
#include "YkWndMessage_do_MsgOperation_InitNormalReplyOperation_100f2370.h"
#include "FFMsg_MsgOperation_InitNormalReplyOperation_100f3790.h"

uintptr_t YkWndMessage_do_MsgOperation_InitNormalReplyOperation(struct o_100f2310_0 *self, struct o_10065250_v113 *arg4, struct o_10065250_v113 *arg5, uint32_t arg6, uint32_t arg7, void *arg8, uint32_t arg9, struct o_10003710_t3 *arg10, uint32_t arg1, uint32_t arg2, uintptr_t arg3)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_edx = 0u;
    struct o_100f2240_v1 *ecx;
    uint32_t t1;
    uintptr_t t2;
    if (self->f_20 != 0)
    {
        ecx = self->f_20;
        goto L_100f2381;
    }
    return 0x10u;
L_100f2381:;
    self->f_8 = (uint16_t)((uint16_t)(self->f_8 + 1u));
    if (self->f_8 == 0u)
    {
        self->f_8 = (uint16_t)1u;
    }
    t1 = (arg1 & 0xffff0000u) | self->f_8;
    t2 = (XI_AT(-52) FFMsg_MsgOperation_InitNormalReplyOperation((struct o_100f3790_0 *)ecx, (uintptr_t)self, t1, arg1, arg2, arg3, arg4, arg5, arg6, arg7, arg8, arg9, (struct o_1000da80_t3 *)arg10, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, &pnx_callee_eax, &pnx_callee_edx));
    return t2;
    return 0u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkWndMessage_do_MsgOperation_InitNormalReplyOperation(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11) ((uint32_t)(uintptr_t)(XI_SP(a11) YkWndMessage_do_MsgOperation_InitNormalReplyOperation((struct o_100f2310_0 *)(uintptr_t)(a0), (struct o_10065250_v113 *)(uintptr_t)(a1), (struct o_10065250_v113 *)(uintptr_t)(a2), (a3), (a4), (void *)(uintptr_t)(a5), (a6), (struct o_10003710_t3 *)(uintptr_t)(a7), (a8), (a9), (uintptr_t)(uintptr_t)(a10))))
