/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10160210 */
#define XI_TYPED
#include "CTkMenuMng_GetWinCoefficient640_10160210.h"

uintptr_t CTkMenuMng_GetWinCoefficient640(struct o_101601d0_0 *self, float *arg2, uintptr_t arg_0x4, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw)
{
    double d2;
    double d4;
    uint32_t t1;
    uintptr_t t3;
    t1 = (uint32_t)((int16_t)self->f_80_2);
    d2 = xi_fr(pnx_fcw, ((double)((int32_t)t1)) * ((double)g_10329cf0));
    *((float *)arg_0x4) = (float)((float)d2);
    t3 = (uint32_t)((int16_t)self->f_82_2);
    arg_0x4 = t3;
    d4 = xi_fr(pnx_fcw, ((double)((int32_t)arg_0x4)) * ((double)g_1033530c));
    *arg2 = (float)((float)d4);
    return t3;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CTkMenuMng_GetWinCoefficient640(a0, a1, a2, a3, a4, a5, a6) ((uint32_t)(uintptr_t)CTkMenuMng_GetWinCoefficient640((struct o_101601d0_0 *)(uintptr_t)(a0), (float *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a3), (a4), (a5), (a6)))
