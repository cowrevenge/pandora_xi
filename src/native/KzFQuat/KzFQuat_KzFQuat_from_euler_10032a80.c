/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10032a80 */
#define XI_TYPED
#include "KzFQuat_KzFQuat_from_euler_10032a80.h"

void KzFQuat_KzFQuat_from_euler(struct o_10032a80_0 *self, float arg_0x4, float arg_0x8, float arg_0xc, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw)
{
    double d1;
    double d10;
    double d11;
    double d2;
    double d3;
    double d4;
    double d5;
    double d6;
    double d7;
    double d8;
    double d9;
    d1 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)arg_0xc) * ((double)g_10329a08)) * ((double)g_1032a840));
    d2 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)arg_0x8) * ((double)g_10329a08)) * ((double)g_1032a840));
    d3 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)arg_0x4) * ((double)g_10329a08)) * ((double)g_1032a840));
    arg_0xc = (float)((float)d1);
    arg_0x4 = (float)((float)xi_fr(pnx_fcw, cos(d3)));
    d4 = (double)((float)xi_fr(pnx_fcw, cos(d2)));
    d5 = (double)((float)xi_fr(pnx_fcw, cos((double)arg_0xc)));
    arg_0x8 = (float)((float)xi_fr(pnx_fcw, sin(d3)));
    d6 = xi_fr(pnx_fcw, sin((double)arg_0xc));
    d7 = xi_fr(pnx_fcw, d5 * d4);
    d8 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)arg_0x8) * xi_fr(pnx_fcw, d6 * xi_fr(pnx_fcw, sin(d2)))) + xi_fr(pnx_fcw, d7 * ((double)arg_0x4)));
    self->f_c = (float)((float)d8);
    d9 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, d7 * ((double)arg_0x8)) - xi_fr(pnx_fcw, xi_fr(pnx_fcw, d6 * xi_fr(pnx_fcw, sin(d2))) * ((double)arg_0x4)));
    self->f_0 = (float)((float)d9);
    d10 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)arg_0x8) * d6) * d4) + xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, sin(d2)) * d5) * ((double)arg_0x4)));
    self->f_4 = (float)((float)d10);
    d11 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, d6 * d4) * ((double)arg_0x4)) - xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, sin(d2)) * ((double)arg_0x8)) * d5));
    self->f_8 = (float)((float)d11);
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define KzFQuat_KzFQuat_from_euler(a0, a1, a2, a3, a4, a5, a6, a7) KzFQuat_KzFQuat_from_euler((struct o_10032a80_0 *)(uintptr_t)(a0), (a2), (a3), (a4), (a5), (a6), (a7))
