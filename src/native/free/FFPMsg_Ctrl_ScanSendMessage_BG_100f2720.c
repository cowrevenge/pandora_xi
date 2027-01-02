/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100f2720 */
#define XI_TYPED
#include "FFPMsg_Ctrl_ScanSendMessage_BG_100f2720.h"
#include "FFMsg_MsgOperation_InitMessageScanSendMsgOperation_100f3c90.h"
#include "FFPMsg_Ctrl_allocRecvOperation_100f1b20.h"

uintptr_t FFPMsg_Ctrl_ScanSendMessage_BG(struct o_100f2690_0 *self, uintptr_t arg4, struct o_10004020_0 *arg1, uint32_t arg2, uint32_t arg3, uintptr_t in_edx, uintptr_t in_esi)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_esi = 0u;
    struct o_100f1b20_6 *reg_eax = 0;
    uintptr_t reg_ecx = (uintptr_t)self;
    uint32_t reg_edi = 0u;
    uintptr_t reg_edx = in_edx;
    uintptr_t reg_esi = in_esi;
    struct x_FFMsg *eax;
    struct x_FFMsg *t1;
    uint32_t t2;
    uintptr_t t3;
    {
        pnx_callee_eax = (uintptr_t)reg_eax;
        t1 = (XI_AT(-8) FFPMsg_Ctrl_allocRecvOperation(0u, (struct o_100f1b20_1 *)self, in_edx, reg_esi, (struct o_100f1b20_1 *)reg_esi, &pnx_callee_eax, &reg_ecx, &reg_edx, &pnx_callee_esi));
    }
    if (t1 != 0)
    {
        eax = t1;
        goto L_100f2735;
    }
    return 0x10u;
L_100f2735:;
    t2 = (arg2 & 0xffff0000u) | self->f_8;
    t3 = (XI_AT(-32) FFMsg_MsgOperation_InitMessageScanSendMsgOperation((struct o_100f3bb0_0 *)eax, arg2, arg3, arg4, (uintptr_t)self, t2, (struct o_100679e0_0 *)arg1, reg_edi, reg_esi));
    return t3;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define FFPMsg_Ctrl_ScanSendMessage_BG(a0, a1, a2, a3, a4, a5, a6, a7) ((uint32_t)(uintptr_t)(XI_SP(a7) FFPMsg_Ctrl_ScanSendMessage_BG((struct o_100f2690_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (struct o_10004020_0 *)(uintptr_t)(a2), (a3), (a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6))))
