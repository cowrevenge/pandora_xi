/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100f23e0 */
#define XI_TYPED
#include "gcPMsgReplyFriendAcceptAndRequest4_100f23e0.h"
#include "FFMsg_MsgOperation_InitReplyAndRequestOperation_100f3860.h"

uintptr_t gcPMsgReplyFriendAcceptAndRequest4(struct o_100f2310_0 *self, struct o_10001520_v178 *arg4, struct x_menu_conf1 *arg5, struct o_10004f10_18 *arg6, struct x_menu_conf1 *arg7, struct o_10004f10_18 *arg8, uint32_t arg9, uint32_t arg10, uintptr_t arg1, uint32_t arg2, uint32_t arg3)
{
    XI_ENTER
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t pnx_callee_edx = 0u;
    uintptr_t pnx_callee_esi = 0u;
    struct o_100f2240_v1 *ecx;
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
    t2 = ((XI_AT(-52) FFMsg_MsgOperation_InitReplyAndRequestOperation((struct o_100f3860_0 *)ecx, (void *)self, t1, (struct o_100033c0_v18 *)arg1, arg2, arg3, (struct o_10067bf0_v13 *)arg4, arg5, arg6, arg7, arg8, arg9, arg10, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, &pnx_callee_eax, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edx, &pnx_callee_esi, 0u)), pnx_callee_eax);
    return t2;
    return 0u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define gcPMsgReplyFriendAcceptAndRequest4(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11) ((uint32_t)(uintptr_t)(XI_SP(a11) gcPMsgReplyFriendAcceptAndRequest4((struct o_100f2310_0 *)(uintptr_t)(a0), (struct o_10001520_v178 *)(uintptr_t)(a1), (struct x_menu_conf1 *)(uintptr_t)(a2), (struct o_10004f10_18 *)(uintptr_t)(a3), (struct x_menu_conf1 *)(uintptr_t)(a4), (struct o_10004f10_18 *)(uintptr_t)(a5), (a6), (a7), (uintptr_t)(uintptr_t)(a8), (a9), (a10))))
