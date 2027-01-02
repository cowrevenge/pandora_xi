/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101819b0 */
#define XI_TYPED
#include "ZoneMap_IsBoxHeightHitByRadius_101819b0.h"
#include "VCalibrate2_fn_10181210_10181210.h"

uint32_t ZoneMap_IsBoxHeightHitByRadius(struct o_10181300_0 *self, struct x_XiDateTime *arg4, uintptr_t arg1, uintptr_t arg3, float arg_0x8, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uintptr_t *out_eax)
{
    XI_ENTER
    uintptr_t reg_ebp = 0u;
    uintptr_t reg_ebx = 0u;
    uintptr_t reg_edi = 0u;
    uintptr_t reg_edx = 0u;
    uintptr_t reg_esi = 0u;
    double d1;
    uint32_t t2;
    d1 = (double)((float)xi_fr(pnx_fcw, ((double)arg_0x8) - ((double)self->f_170)));
    *out_eax = arg1;
    t2 = (uint32_t)(XI_AT(-24) VCalibrate2_fn_10181210((struct o_10181210_0 *)self, (uintptr_t)arg4, arg1, cow_f2bits(d1), arg3, reg_ebp, reg_ebx, reg_edi, reg_edx, reg_esi, 0u, xi_as_f32(cow_f2bits(d1)), xi_as_f32(0x41980000u), pnx_st, pnx_top, pnx_fcw));
    return (t2 & 0xffffff00u) | (((uint8_t)t2) != 0u);
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define ZoneMap_IsBoxHeightHitByRadius(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9) (XI_SP(a4) ZoneMap_IsBoxHeightHitByRadius((struct o_10181300_0 *)(uintptr_t)(a0), (struct x_XiDateTime *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (a5), (a6), (a7), (a8), (uintptr_t *)(uintptr_t)(a9)))
