/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100f39e0 */
#define XI_TYPED
#include "FFMsg_MsgOperation_InitFriendCheckOperation_step_StartCallbacks_100f39e0.h"
#include "FFMsg_fn_100f32b0_100f32b0.h"

uintptr_t FFMsg_MsgOperation_InitFriendCheckOperation_step_StartCallbacks(struct o_100f39e0_0 *self, uintptr_t arg4, uintptr_t arg5, uintptr_t arg6, uintptr_t arg7, uintptr_t arg1, uint32_t arg2, uintptr_t arg3, uintptr_t in_edi, uintptr_t in_esi, uintptr_t *out_eax)
{
    XI_ENTER
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_edx = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t t1;
    if (self->f_1058 == 0u)
    {
        goto L_100f39f3;
    }
    return 3u;
L_100f39f3:;
    self->f_0 = arg1;
    self->f_1058 = (uint16_t)((uint16_t)arg2);
    self->f_104c = arg6;
    self->f_1048 = arg7;
    self->f_38 = arg3;
    self->f_3c = arg4;
    self->f_1050 = 0u;
    self->f_45 = (uint8_t)0u;
    self->f_44 = (uint8_t)((-(((uint8_t)arg5) != 0u)) & 0x78u);
    self->f_88 = (uint8_t)0u;
    *out_eax = 0u;
    t1 = (XI_AT(-8) FFMsg_fn_100f32b0(0u, (struct o_100f32b0_1 *)self, (struct o_100013c0_t3 *)(&g_10362180), in_edi, (-(((uint8_t)arg5) != 0u)) & 0x78u, in_esi, (struct o_100f32b0_1 *)in_esi, out_eax, &pnx_callee_ecx, &pnx_callee_edi, &pnx_callee_edx, &pnx_callee_esi));
    return t1;
    return 0u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define FFMsg_MsgOperation_InitFriendCheckOperation_step_StartCallbacks(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11) ((uint32_t)(uintptr_t)(XI_SP(a10) FFMsg_MsgOperation_InitFriendCheckOperation_step_StartCallbacks((struct o_100f39e0_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t)(uintptr_t)(a8), (uintptr_t)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a11))))
