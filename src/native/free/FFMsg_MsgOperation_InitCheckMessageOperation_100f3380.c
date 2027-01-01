/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100f3380 */
#define XI_TYPED
#include "FFMsg_MsgOperation_InitCheckMessageOperation_100f3380.h"
#include "FFMsg_fn_100f32b0_100f32b0.h"

uintptr_t FFMsg_MsgOperation_InitCheckMessageOperation(struct o_100f3380_0 *self, uintptr_t arg1, uint32_t arg2, uintptr_t in_edi, uintptr_t in_esi, uintptr_t *out_eax)
{
    XI_ENTER
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_edx = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t t1;
    if (self->f_1058 == 0u)
    {
        goto L_100f3393;
    }
    return 3u;
L_100f3393:;
    self->f_0 = arg1;
    self->f_1058 = (uint16_t)((uint16_t)arg2);
    self->f_104c = 0u;
    self->f_1050 = 0u;
    self->f_1048 = 0u;
    self->f_88 = (uint8_t)0u;
    *out_eax = 0u;
    t1 = (XI_AT(-8) FFMsg_fn_100f32b0(0u, (struct o_100f32b0_1 *)self, (struct o_100013c0_t3 *)(&g_103622fc), in_edi, ((uint32_t)arg1 & 0xffff0000u) | ((uint16_t)arg2), in_esi, (struct o_100f32b0_1 *)in_esi, out_eax, &pnx_callee_ecx, &pnx_callee_edi, &pnx_callee_edx, &pnx_callee_esi));
    return t1;
    return 0u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define FFMsg_MsgOperation_InitCheckMessageOperation(a0, a1, a2, a3, a4, a5, a6) ((uint32_t)(uintptr_t)(XI_SP(a5) FFMsg_MsgOperation_InitCheckMessageOperation((struct o_100f3380_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a6))))
