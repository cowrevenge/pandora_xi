/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100f23e0 */
#define XI_TYPED
#include "gcPMsgReplyFriendAcceptAndRequest4_100f23e0.h"
#include "FFMsg_MsgOperation_InitReplyAndRequestOperation_100f3860.h"

uintptr_t gcPMsgReplyFriendAcceptAndRequest4(struct o_100f23e0_0 *self, struct o_10002760_0 *arg4, struct o_10004f10_18 *arg5, struct o_10004f10_18 *arg6, struct o_10004f10_18 *arg7, struct o_10004f10_18 *arg8, uint32_t arg9, uint32_t arg10, uintptr_t arg1, uint32_t arg2, uint32_t arg3)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_eax = 0u;
    uint32_t reg_ebp = 0u;
    uintptr_t reg_ebx = 0u;
    uintptr_t reg_ecx = (uintptr_t)self;
    uint32_t reg_edi = 0u;
    uintptr_t reg_edx = 0u;
    uintptr_t reg_esi = 0u;
    struct o_100f23e0_v2 *ecx;
    uint32_t t1;
    uintptr_t t2;
    if (self->f_20 != 0)
    {
        ecx = self->f_20;
        goto L_100f23f1;
    }
    return 0x10u;
L_100f23f1:;
    self->f_8 = (uint16_t)((uint16_t)(self->f_8 + 1u));
    if (self->f_8 == 0u)
    {
        self->f_8 = (uint16_t)1u;
    }
    t1 = ((uint32_t)arg1 & 0xffff0000u) | self->f_8;
    {
        pnx_callee_eax = reg_eax;
        t2 = ((XI_AT(-52) FFMsg_MsgOperation_InitReplyAndRequestOperation((struct o_100f3860_0 *)ecx, (uintptr_t)self, t1, (struct o_1000da80_t3 *)arg1, arg2, arg3, (struct o_100f3860_6 *)arg4, arg5, arg6, arg7, (uintptr_t)arg8, arg9, arg10, 0u, 0u, reg_ebp, reg_ebx, reg_edi, reg_esi, 0u, 0u, 0u, 0u, &pnx_callee_eax, &pnx_callee_ebx, &reg_ecx, &reg_edx, &pnx_callee_esi)), pnx_callee_eax);
    }
    return t2;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define gcPMsgReplyFriendAcceptAndRequest4(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11) ((uint32_t)(uintptr_t)(XI_SP(a11) gcPMsgReplyFriendAcceptAndRequest4((struct o_100f23e0_0 *)(uintptr_t)(a0), (struct o_10002760_0 *)(uintptr_t)(a1), (struct o_10004f10_18 *)(uintptr_t)(a2), (struct o_10004f10_18 *)(uintptr_t)(a3), (struct o_10004f10_18 *)(uintptr_t)(a4), (struct o_10004f10_18 *)(uintptr_t)(a5), (a6), (a7), (uintptr_t)(uintptr_t)(a8), (a9), (a10))))
