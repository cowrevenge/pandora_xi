/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101601d0 */
#define XI_TYPED
#include "CTkMenuMng_CTkMenuMng_GetWinCoefficient_101601d0.h"

uintptr_t CTkMenuMng_CTkMenuMng_GetWinCoefficient(struct o_101601d0_0 *self, uintptr_t arg2, uintptr_t arg_0x4, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uintptr_t *out_edx)
{
    double d3;
    double d5;
    uint32_t t1;
    uintptr_t t2;
    uintptr_t t4;
    t1 = (uint32_t)((int16_t)self->f_80_2);
    t2 = arg_0x4;
    d3 = xi_fr(pnx_fcw, ((double)((int32_t)t1)) * ((double)g_10329cf0));
    ((struct o_10014390_v713 *)t2)->f_0 = (float)((float)d3);
    t4 = (uint32_t)((int16_t)self->f_82_2);
    arg_0x4 = t4;
    d5 = xi_fr(pnx_fcw, ((double)((int32_t)arg_0x4)) * ((double)g_1033530c));
    ((struct o_10014390_v713 *)arg2)->f_0 = (float)((float)d5);
    *out_edx = t2;
    return t4;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CTkMenuMng_CTkMenuMng_GetWinCoefficient(a0, a1, a2, a3, a4, a5, a6, a7) ((uint32_t)(uintptr_t)CTkMenuMng_CTkMenuMng_GetWinCoefficient((struct o_101601d0_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a3), (a4), (a5), (a6), (uintptr_t *)(uintptr_t)(a7)))
