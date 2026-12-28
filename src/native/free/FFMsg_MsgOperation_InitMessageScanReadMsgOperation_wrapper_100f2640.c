/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100f2640 */
#define XI_TYPED
#include "FFMsg_MsgOperation_InitMessageScanReadMsgOperation_wrapper_100f2640.h"
#include "FFMsg_MsgOperation_InitMessageScanReadMsgOperation_100f3c20.h"

uintptr_t FFMsg_MsgOperation_InitMessageScanReadMsgOperation_wrapper(struct o_100f24b0_0 *self, struct o_100647c0_v8 *arg4, uint32_t arg1, uint32_t arg2, uintptr_t arg3)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    struct x_FFMsg *ecx;
    uint32_t t1;
    uintptr_t t2;
    if (self->f_20 != 0)
    {
        ecx = self->f_20;
        goto L_100f2651;
    }
    return 0x10u;
L_100f2651:;
    self->f_8 = (uint16_t)((uint16_t)(self->f_8 + 1u));
    if (self->f_8 == 0u)
    {
        self->f_8 = (uint16_t)1u;
    }
    t1 = (arg1 & 0xffff0000u) | self->f_8;
    t2 = (XI_AT(-28) FFMsg_MsgOperation_InitMessageScanReadMsgOperation((struct o_100f3c20_0 *)ecx, (uintptr_t)self, t1, arg1, arg2, arg3, (struct o_100f3c20_6 *)arg4, 0u, 0u, &pnx_callee_eax));
    return t2;
    return 0u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define FFMsg_MsgOperation_InitMessageScanReadMsgOperation_wrapper(a0, a1, a2, a3, a4, a5) ((uint32_t)(uintptr_t)(XI_SP(a5) FFMsg_MsgOperation_InitMessageScanReadMsgOperation_wrapper((struct o_100f24b0_0 *)(uintptr_t)(a0), (struct o_100647c0_v8 *)(uintptr_t)(a1), (a2), (a3), (uintptr_t)(uintptr_t)(a4))))
