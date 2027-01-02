/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100f26d0 */
#define XI_TYPED
#include "FFMsg_MsgOperation_InitMessageScanSendMsgOperation_wrapper_100f26d0.h"
#include "FFMsg_MsgOperation_InitMessageScanSendMsgOperation_100f3c90.h"

uintptr_t FFMsg_MsgOperation_InitMessageScanSendMsgOperation_wrapper(struct o_100f24b0_0 *self, uintptr_t arg4, uintptr_t arg1, uint32_t arg2, uint32_t arg3, uintptr_t *out_eax)
{
    XI_ENTER
    uint32_t reg_edi = 0u;
    uintptr_t reg_esi = 0u;
    struct x_FFMsg *ecx;
    uint32_t t1;
    uintptr_t t2;
    if (self->f_20 != 0)
    {
        ecx = self->f_20;
        goto L_100f26e1;
    }
    return 0x10u;
L_100f26e1:;
    self->f_8 = (uint16_t)((uint16_t)(self->f_8 + 1u));
    if (self->f_8 == 0u)
    {
        self->f_8 = (uint16_t)1u;
    }
    t1 = ((uint32_t)arg1 & 0xffff0000u) | self->f_8;
    *out_eax = (uintptr_t)self;
    t2 = (XI_AT(-28) FFMsg_MsgOperation_InitMessageScanSendMsgOperation((struct o_100f3bb0_0 *)ecx, arg2, arg3, arg4, (uintptr_t)self, t1, (struct o_100679e0_0 *)arg1, reg_edi, reg_esi));
    return t2;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define FFMsg_MsgOperation_InitMessageScanSendMsgOperation_wrapper(a0, a1, a2, a3, a4, a5, a6) ((uint32_t)(uintptr_t)(XI_SP(a5) FFMsg_MsgOperation_InitMessageScanSendMsgOperation_wrapper((struct o_100f24b0_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (a3), (a4), (uintptr_t *)(uintptr_t)(a6))))
