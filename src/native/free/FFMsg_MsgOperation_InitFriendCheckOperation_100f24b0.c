/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100f24b0 */
#define XI_TYPED
#include "FFMsg_MsgOperation_InitFriendCheckOperation_100f24b0.h"
#include "FFMsg_MsgOperation_InitFriendCheckOperation_step_StartCallbacks_100f39e0.h"

uintptr_t FFMsg_MsgOperation_InitFriendCheckOperation(struct o_100f24b0_0 *self, uint32_t arg4, uint32_t arg5, uintptr_t arg1, uint32_t arg2, uint32_t arg3, uintptr_t *out_eax)
{
    XI_ENTER
    struct x_FFMsg *ecx;
    uint32_t t1;
    uintptr_t t2;
    if (self->f_20 != 0)
    {
        ecx = self->f_20;
        goto L_100f24c1;
    }
    return 0x10u;
L_100f24c1:;
    self->f_8 = (uint16_t)((uint16_t)(self->f_8 + 1u));
    if (self->f_8 == 0u)
    {
        self->f_8 = (uint16_t)1u;
    }
    t1 = ((uint32_t)arg1 & 0xffff0000u) | self->f_8;
    *out_eax = (uintptr_t)self;
    t2 = (XI_AT(-32) FFMsg_MsgOperation_InitFriendCheckOperation_step_StartCallbacks((struct o_100f39e0_0 *)ecx, (uintptr_t)self, t1, arg1, arg2, arg3, arg4, arg5, 0u, 0u, out_eax));
    return t2;
    return 0u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define FFMsg_MsgOperation_InitFriendCheckOperation(a0, a1, a2, a3, a4, a5, a6, a7) ((uint32_t)(uintptr_t)(XI_SP(a6) FFMsg_MsgOperation_InitFriendCheckOperation((struct o_100f24b0_0 *)(uintptr_t)(a0), (a1), (a2), (uintptr_t)(uintptr_t)(a3), (a4), (a5), (uintptr_t *)(uintptr_t)(a7))))
