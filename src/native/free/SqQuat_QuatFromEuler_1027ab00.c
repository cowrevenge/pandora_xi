/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1027ab00 */
#define XI_TYPED
#include "SqQuat_QuatFromEuler_1027ab00.h"

void SqQuat_QuatFromEuler(uintptr_t arg1, float arg_0x8, float arg_0xc, float arg_0x10, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw)
{
    double d1;
    double d2;
    double d3;
    double d4;
    double d5;
    double d6;
    double d7;
    double d8;
    double d9;
    d1 = (double)((float)xi_fr(pnx_fcw, ((double)arg_0x8) * ((double)g_10329a08)));
    d2 = xi_fr(pnx_fcw, ((double)arg_0x10) * ((double)g_10329a08));
    d3 = xi_fr(pnx_fcw, ((double)arg_0xc) * ((double)g_10329a08));
    arg_0x8 = (float)((float)xi_fr(pnx_fcw, cos(d2)));
    arg_0xc = (float)((float)xi_fr(pnx_fcw, cos(d3)));
    arg_0x10 = (float)((float)xi_fr(pnx_fcw, cos(d1)));
    d4 = (double)((float)xi_fr(pnx_fcw, sin(d2)));
    d5 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)arg_0xc) * xi_fr(pnx_fcw, sin(d1))) * ((double)arg_0x8)) - xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, sin(d3)) * d4) * ((double)arg_0x10)));
    ((struct o_10026ef0_0 *)arg1)->f_0 = (float)((float)d5);
    d6 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, d4 * xi_fr(pnx_fcw, sin(d1))) * ((double)arg_0xc)) + xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, sin(d3)) * ((double)arg_0x10)) * ((double)arg_0x8)));
    ((struct o_10026ef0_0 *)arg1)->f_4 = (float)((float)d6);
    d7 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, sin(d3)) * xi_fr(pnx_fcw, sin(d1)));
    d8 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, d4 * ((double)arg_0x10)) * ((double)arg_0xc)) - xi_fr(pnx_fcw, d7 * ((double)arg_0x8)));
    ((struct o_10026ef0_0 *)arg1)->f_8 = (float)((float)d8);
    d9 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)arg_0x10) * ((double)arg_0xc)) * ((double)arg_0x8)) + xi_fr(pnx_fcw, d7 * d4));
    ((struct o_10026ef0_0 *)arg1)->f_c = (float)((float)d9);
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define SqQuat_QuatFromEuler(a0, a1, a2, a3, a4, a5, a6, a7) SqQuat_QuatFromEuler((uintptr_t)(uintptr_t)(a0), (a2), (a3), (a4), (a5), (a6), (a7))
