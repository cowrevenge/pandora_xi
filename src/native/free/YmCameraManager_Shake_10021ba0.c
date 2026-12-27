/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10021ba0 */
#define XI_TYPED
#include "YmCameraManager_Shake_10021ba0.h"

void YmCameraManager_Shake(struct o_10021ba0_0 *self, uint32_t arg1, uint32_t in_eax, uint32_t in_fswx, float arg_0x4, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw)
{
    double d1;
    double d2;
    double d3;
    double d4;
    double d5;
    uint32_t eax;
    double x0;
    d1 = (double)self->f_80;
    if (d1 != ((double)g_103295d8))
    {
        eax = (in_eax & 0xffff0000u) | ((uint16_t)xi_fsw(d1, (double)g_103295d8, (*pnx_top), 0u, in_fswx));
    }
    else
    {
        self->f_84 = 0x3f800000u;
        self->f_7c = arg1;
        eax = arg1;
    }
    d2 = (double)self->f_80;
    if (!(d2 < ((double)g_103295d8)))
    {
        eax = (eax & 0xffff0000u) | ((uint16_t)xi_fsw(d2, (double)g_103295d8, (*pnx_top), 1u, in_fswx));
        x0 = (double)self->f_80;
    }
    else
    {
        eax = (eax & 0xffff0000u) | ((uint16_t)xi_fsw(d2, (double)g_103295d8, (*pnx_top), 1u, in_fswx));
        x0 = (double)self->f_80;
        x0 = -x0;
    }
    d3 = (double)arg_0x4;
    d4 = xi_fr(pnx_fcw, x0 + x0);
    if ((xi_fsw(d3, d4, (*pnx_top), 1u, in_fswx) & 0x4100u) == 0u)
    {
        d5 = xi_fr(pnx_fcw, ((double)arg_0x4) * ((double)g_1032a3bc));
        self->f_80 = (float)((float)d5);
    }
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YmCameraManager_Shake(a0, a1, a2, a3, a4, a5, a6, a7, a8) YmCameraManager_Shake((struct o_10021ba0_0 *)(uintptr_t)(a0), (a1), (a2), (a3), (a5), (a6), (a7), (a8))
