/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100f3d70 */
#define XI_TYPED
#include "NetCellFont_do_StartCallbacks_100f3d70.h"
#include "FFMsg_fn_100f32b0_100f32b0.h"

uintptr_t NetCellFont_do_StartCallbacks(struct o_100f3d70_0 *self, uintptr_t arg4, uintptr_t arg5, uintptr_t arg1, uint32_t arg2, uint32_t arg3, uintptr_t in_edi, uintptr_t in_esi, uintptr_t *out_eax)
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
        goto L_100f3d82;
    }
    return 3u;
L_100f3d82:;
    self->f_0 = arg1;
    self->f_104c = arg4;
    self->f_d4 = 0xfffffffeu;
    self->f_d8 = 0xfffffffeu;
    self->f_1058 = (uint16_t)((uint16_t)arg2);
    self->f_1050 = 0u;
    self->f_1054 = 0u;
    self->f_1048 = arg5;
    self->f_dc = 1u;
    if (((int32_t)arg3) >= 0)
    {
        goto L_100f3df5;
    }
    self->f_e0 = 0xffffffffu;
    *out_eax = 0xffffffffu;
    t1 = (XI_AT(-8) FFMsg_fn_100f32b0(0u, (struct o_100f32b0_1 *)self, (uint32_t *)(&g_103622b8), in_edi, arg5, in_esi, (struct o_100f32b0_1 *)in_esi, out_eax, &pnx_callee_ecx, &pnx_callee_edi, &pnx_callee_edx, &pnx_callee_esi));
    return t1;
L_100f3df5:;
    self->f_e0 = (uint32_t)(((int32_t)arg3) > 0);
    *out_eax = ((int32_t)arg3) > 0;
    t2 = (XI_AT(-8) FFMsg_fn_100f32b0(0u, (struct o_100f32b0_1 *)self, (uint32_t *)(&g_103622b8), in_edi, ((int32_t)arg3) > 0, in_esi, (struct o_100f32b0_1 *)in_esi, out_eax, &pnx_callee_ecx, &pnx_callee_edi, &pnx_callee_edx, &pnx_callee_esi));
    return t2;
    return 0u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define NetCellFont_do_StartCallbacks(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9) ((uint32_t)(uintptr_t)(XI_SP(a8) NetCellFont_do_StartCallbacks((struct o_100f3d70_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (a4), (a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a9))))
