/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100f3bb0 */
#define XI_TYPED
#include "FFMsg_MsgOperation_InitMessageScanOperation_100f3bb0.h"
#include "FFMsg_fn_100f32b0_100f32b0.h"

uintptr_t FFMsg_MsgOperation_InitMessageScanOperation(struct o_100f3bb0_0 *self, uintptr_t arg4, uintptr_t arg5, uintptr_t arg6, uintptr_t arg1, uintptr_t arg2, struct o_1006b7a0_0 *arg3, uintptr_t in_edi, uintptr_t in_esi, uintptr_t *out_eax)
{
    XI_ENTER
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_edx = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t t1;
    uintptr_t t2;
    if (self->f_1058 == 0u)
    {
        goto L_100f3bc3;
    }
    return 3u;
L_100f3bc3:;
    self->f_0 = arg1;
    self->f_1058 = (uint16_t)((uint16_t)arg2);
    self->f_1054 = arg5;
    self->f_1048 = arg6;
    self->f_104c = 0u;
    self->f_1050 = 0u;
    self->f_18 = arg3->f_0;
    t1 = arg3->f_4;
    self->f_1c = t1;
    self->f_20 = arg4;
    self->f_88 = (uint8_t)0u;
    *out_eax = arg4;
    t2 = (XI_AT(-8) FFMsg_fn_100f32b0(0u, (struct o_100f32b0_1 *)self, (uint32_t *)(&g_10362294), in_edi, 0u, in_esi, (struct o_100f32b0_1 *)in_esi, out_eax, &pnx_callee_ecx, &pnx_callee_edi, &pnx_callee_edx, &pnx_callee_esi));
    return t2;
    return 0u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define FFMsg_MsgOperation_InitMessageScanOperation(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10) ((uint32_t)(uintptr_t)(XI_SP(a9) FFMsg_MsgOperation_InitMessageScanOperation((struct o_100f3bb0_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (struct o_1006b7a0_0 *)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a10))))
