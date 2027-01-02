/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100f3d00 */
#define XI_TYPED
#include "NetCellFont_InitRequestD_100f3d00.h"
#include "FFMsg_fn_100f32b0_100f32b0.h"

uintptr_t NetCellFont_InitRequestD(struct o_100f3d00_0 *self, uintptr_t arg4, uintptr_t arg5, uintptr_t arg1, uintptr_t arg2, uintptr_t arg3, uintptr_t in_edi, uintptr_t in_esi, uintptr_t *out_eax, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t t1;
    uintptr_t t2;
    if (self->f_1058 == 0u)
    {
        goto L_100f3d13;
    }
    return 3u;
L_100f3d13:;
    self->f_0 = arg1;
    self->f_1058 = (uint16_t)((uint16_t)arg2);
    self->f_104c = arg4;
    self->f_1048 = arg5;
    self->f_1050 = 0u;
    self->f_1054 = 0u;
    self->f_d0 = arg3;
    self->f_208 = (uint8_t)0u;
    *out_eax = 0u;
    t1 = (XI_AT(-8) FFMsg_fn_100f32b0(0u, (struct o_100f32b0_1 *)self, (struct o_100013c0_t3 *)(&g_103622c8), in_edi, arg3, in_esi, (struct o_100f32b0_1 *)in_esi, out_eax, &pnx_callee_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    t2 = (*out_edx);
    *out_edx = t2;
    return t1;
    return 0u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define NetCellFont_InitRequestD(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10) ((uint32_t)(uintptr_t)(XI_SP(a8) NetCellFont_InitRequestD((struct o_100f3d00_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10))))
