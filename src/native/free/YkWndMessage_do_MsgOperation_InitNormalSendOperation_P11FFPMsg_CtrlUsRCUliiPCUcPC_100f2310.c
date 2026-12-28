/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100f2310 */
#define XI_TYPED
#include "YkWndMessage_do_MsgOperation_InitNormalSendOperation_P11FFPMsg_CtrlUsRCUliiPCUcPC_100f2310.h"
#include "FFMsg_MsgOperation_InitNormalSendOperation_P11FFPMsg_CtrlUsRCUliiPCUcPC_100f36c0.h"

uintptr_t YkWndMessage_do_MsgOperation_InitNormalSendOperation_P11FFPMsg_CtrlUsRCUliiPCUcPC(struct o_100f2310_0 *self, struct o_10065250_v113 *arg4, uint32_t arg5, uint32_t arg6, void *arg7, uint32_t arg8, struct o_10003710_t3 *arg9, uint32_t arg1, uintptr_t arg2, struct o_10065250_v113 *arg3)
{
    XI_ENTER
    uintptr_t pnx_callee_edx = 0u;
    struct o_100f2240_v1 *ecx;
    uint32_t t1;
    uintptr_t t2;
    if (self->f_20 != 0)
    {
        ecx = self->f_20;
        goto L_100f2321;
    }
    return 0x10u;
L_100f2321:;
    self->f_8 = (uint16_t)((uint16_t)(self->f_8 + 1u));
    if (self->f_8 == 0u)
    {
        self->f_8 = (uint16_t)1u;
    }
    t1 = (arg1 & 0xffff0000u) | self->f_8;
    t2 = (XI_AT(-48) FFMsg_MsgOperation_InitNormalSendOperation_P11FFPMsg_CtrlUsRCUliiPCUcPC((struct o_100f36c0_0 *)ecx, (uintptr_t)self, t1, arg1, arg2, arg3, arg4, arg5, arg6, arg7, arg8, (struct o_1000da80_t3 *)arg9, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, &pnx_callee_edx));
    return t2;
    return 0u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkWndMessage_do_MsgOperation_InitNormalSendOperation_P11FFPMsg_CtrlUsRCUliiPCUcPC(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10) ((uint32_t)(uintptr_t)(XI_SP(a10) YkWndMessage_do_MsgOperation_InitNormalSendOperation_P11FFPMsg_CtrlUsRCUliiPCUcPC((struct o_100f2310_0 *)(uintptr_t)(a0), (struct o_10065250_v113 *)(uintptr_t)(a1), (a2), (a3), (void *)(uintptr_t)(a4), (a5), (struct o_10003710_t3 *)(uintptr_t)(a6), (a7), (uintptr_t)(uintptr_t)(a8), (struct o_10065250_v113 *)(uintptr_t)(a9))))
