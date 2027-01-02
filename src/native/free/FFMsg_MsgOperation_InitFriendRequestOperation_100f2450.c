/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100f2450 */
#define XI_TYPED
#include "FFMsg_MsgOperation_InitFriendRequestOperation_100f2450.h"
#include "FFMsg_MsgOperation_InitFriendRequestOperation_step_CopyBounded_100f3a60.h"

uintptr_t FFMsg_MsgOperation_InitFriendRequestOperation(struct o_100f2240_0 *self, struct x_menu_conf1 *arg4, struct o_10004f10_18 *arg5, uintptr_t arg6, uint32_t arg7, uintptr_t arg1, uintptr_t arg2, struct o_10001520_v178 *arg3)
{
    XI_ENTER
    uintptr_t reg_ebp = 0u;
    uint32_t reg_ebx = 0u;
    uint32_t reg_edi = 0u;
    uintptr_t reg_edx = 0u;
    uintptr_t reg_esi = 0u;
    struct o_100f2240_v1 *ecx;
    uint32_t t1;
    uintptr_t t2;
    if (self->f_20 != 0)
    {
        ecx = self->f_20;
        goto L_100f2461;
    }
    return 0x10u;
L_100f2461:;
    self->f_8 = (uint16_t)((uint16_t)(self->f_8 + 1u));
    if (self->f_8 == 0u)
    {
        self->f_8 = (uint16_t)1u;
    }
    t1 = ((uint32_t)arg1 & 0xffff0000u) | self->f_8;
    t2 = (XI_AT(-40) FFMsg_MsgOperation_InitFriendRequestOperation_step_CopyBounded((struct o_100f35f0_0 *)ecx, arg2, arg3, arg4, arg5, arg6, arg7, (void *)self, t1, arg1, 0u, 0u, 0u, reg_ebp, reg_ebx, reg_edi, reg_esi, 0u, 0u, 0u, 0u, &reg_edx));
    return t2;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define FFMsg_MsgOperation_InitFriendRequestOperation(a0, a1, a2, a3, a4, a5, a6, a7, a8) ((uint32_t)(uintptr_t)(XI_SP(a8) FFMsg_MsgOperation_InitFriendRequestOperation((struct o_100f2240_0 *)(uintptr_t)(a0), (struct x_menu_conf1 *)(uintptr_t)(a1), (struct o_10004f10_18 *)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (struct o_10001520_v178 *)(uintptr_t)(a7))))
