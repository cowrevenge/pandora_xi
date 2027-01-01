/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100f2690 */
#define XI_TYPED
#include "FFPMsg_Ctrl_ScanReadMessage_BG_100f2690.h"
#include "FFMsg_MsgOperation_InitMessageScanReadMsgOperation_100f3c20.h"
#include "FFPMsg_Ctrl_allocRecvOperation_100f1b20.h"

uintptr_t FFPMsg_Ctrl_ScanReadMessage_BG(struct o_100f2690_0 *self, uintptr_t arg4, struct o_100f25f0_2 *arg1, uint32_t arg2, uint32_t arg3, uintptr_t in_edx, uintptr_t in_esi, uintptr_t *out_eax)
{
    XI_ENTER
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t pnx_callee_edx = 0u;
    uintptr_t pnx_callee_esi = 0u;
    struct x_FFMsg *eax;
    struct x_FFMsg *t1;
    uint32_t t2;
    uintptr_t t3;
    t1 = (XI_AT(-8) FFPMsg_Ctrl_allocRecvOperation(0u, (struct o_100f1b20_1 *)self, in_edx, in_esi, (struct o_100f1b20_1 *)in_esi, out_eax, &pnx_callee_ecx, &pnx_callee_edx, &pnx_callee_esi));
    if (t1 != 0)
    {
        eax = t1;
        goto L_100f26a5;
    }
    return 0x10u;
L_100f26a5:;
    t2 = (arg2 & 0xffff0000u) | self->f_8;
    *out_eax = (uintptr_t)eax;
    t3 = (XI_AT(-32) FFMsg_MsgOperation_InitMessageScanReadMsgOperation((struct o_100f3c20_0 *)eax, arg2, arg3, arg4, (uintptr_t)self, t2, (struct o_100f3c20_6 *)arg1, 0u, 0u, out_eax));
    return t3;
    return (uintptr_t)((uintptr_t)(eax));
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define FFPMsg_Ctrl_ScanReadMessage_BG(a0, a1, a2, a3, a4, a5, a6, a7, a8) ((uint32_t)(uintptr_t)(XI_SP(a7) FFPMsg_Ctrl_ScanReadMessage_BG((struct o_100f2690_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (struct o_100f25f0_2 *)(uintptr_t)(a2), (a3), (a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a8))))
