/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100f3b20 */
#define XI_TYPED
#include "FFMsg_do_StartCallbacks_100f3b20.h"
#include "FFMsg_fn_100f32b0_100f32b0.h"

uintptr_t FFMsg_do_StartCallbacks(struct o_100f3b20_0 *self, uintptr_t arg4, uint32_t arg5, uintptr_t arg6, uintptr_t arg7, uintptr_t arg8, uintptr_t arg1, uint32_t arg2, struct o_1000da80_t3 *arg3, uintptr_t in_edi, uintptr_t in_esi)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_edx = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uint32_t t1;
    uintptr_t t2;
    if (self->f_1058 == 0u)
    {
        goto L_100f3b33;
    }
    return 3u;
L_100f3b33:;
    self->f_0 = arg1;
    self->f_1058 = (uint16_t)((uint16_t)arg2);
    self->f_104c = arg7;
    self->f_1048 = arg8;
    self->f_1050 = 0u;
    self->f_58 = arg3->f_0;
    t1 = arg3->f_4;
    self->f_5c = t1;
    self->f_60 = arg4;
    self->f_64 = arg5;
    self->f_b8 = arg6;
    self->f_c4 = (uint8_t)0u;
    self->f_88 = (uint8_t)0u;
    t2 = (XI_AT(-8) FFMsg_fn_100f32b0(0u, (struct o_100f32b0_1 *)self, (uint32_t *)(&g_10362190), in_edi, 0u, in_esi, (struct o_100f32b0_1 *)in_esi, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edi, &pnx_callee_edx, &pnx_callee_esi));
    return t2;
    return 0u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define FFMsg_do_StartCallbacks(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11) ((uint32_t)(uintptr_t)(XI_SP(a11) FFMsg_do_StartCallbacks((struct o_100f3b20_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (a7), (struct o_1000da80_t3 *)(uintptr_t)(a8), (uintptr_t)(uintptr_t)(a9), (uintptr_t)(uintptr_t)(a10))))
