/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100f2240 */
#define XI_TYPED
#include "FFPMsg_do_do_MsgOperation_allocateMessageArea_100f2240.h"
#include "FFMsg_do_MsgOperation_allocateMessageArea_100f3530.h"

uintptr_t FFPMsg_do_do_MsgOperation_allocateMessageArea(struct o_100f2240_0 *self, struct o_10004f10_18 *arg4, uint32_t arg5, uint32_t arg6, uint32_t arg7, uint32_t arg8, uint32_t arg1, uint32_t arg2, struct o_10004f10_18 *arg3)
{
    XI_ENTER
    uintptr_t reg_ebp = 0u;
    uintptr_t reg_ebx = 0u;
    uint32_t reg_edi = 0u;
    uintptr_t reg_edx = 0u;
    uint32_t reg_esi = 0u;
    struct o_100f2240_v1 *ecx;
    uint32_t t1;
    uintptr_t t2;
    if (self->f_20 != 0)
    {
        ecx = self->f_20;
        goto L_100f2251;
    }
    return 0x10u;
L_100f2251:;
    self->f_8 = (uint16_t)((uint16_t)(self->f_8 + 1u));
    if (self->f_8 == 0u)
    {
        self->f_8 = (uint16_t)1u;
    }
    t1 = (arg1 & 0xffff0000u) | self->f_8;
    t2 = (XI_AT(-44) FFMsg_do_MsgOperation_allocateMessageArea((struct o_100f3530_0 *)ecx, arg2, arg3, arg4, arg5, arg6, arg7, arg8, (void *)self, t1, arg1, 0u, 0u, 0u, reg_ebp, reg_ebx, reg_edi, reg_esi, 0u, 0u, 0u, 0u, &reg_edx));
    return t2;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define FFPMsg_do_do_MsgOperation_allocateMessageArea(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9) ((uint32_t)(uintptr_t)(XI_SP(a9) FFPMsg_do_do_MsgOperation_allocateMessageArea((struct o_100f2240_0 *)(uintptr_t)(a0), (struct o_10004f10_18 *)(uintptr_t)(a1), (a2), (a3), (a4), (a5), (a6), (a7), (struct o_10004f10_18 *)(uintptr_t)(a8))))
