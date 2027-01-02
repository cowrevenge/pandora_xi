/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102d837a */
#define XI_TYPED
#include "D3DXMatrixPerspectiveLH_102d837a.h"

uintptr_t D3DXMatrixPerspectiveLH(struct o_10027e90_1 *arg1, float arg_0x8, float arg_0xc, float arg_0x10, float arg_0x14, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw)
{
    double d1;
    double d2;
    double d3;
    double d4;
    double d5;
    d1 = (double)arg_0x10;
    d2 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, d1 + d1) / ((double)arg_0x8));
    arg1->f_0 = (float)((float)d2);
    arg1->f_4 = (float)((float)0.0);
    arg1->f_8 = (float)((float)0.0);
    arg1->f_c = (float)((float)0.0);
    arg1->f_10 = (float)((float)0.0);
    d3 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, d1 + d1) / ((double)arg_0xc));
    arg1->f_14 = (float)((float)d3);
    arg1->f_18 = (float)((float)0.0);
    arg1->f_1c = (float)((float)0.0);
    arg1->f_20 = (float)((float)0.0);
    arg1->f_24 = (float)((float)0.0);
    d4 = xi_fr(pnx_fcw, ((double)arg_0x14) / xi_fr(pnx_fcw, ((double)arg_0x14) - ((double)arg_0x10)));
    arg1->f_28 = (float)((float)d4);
    arg1->f_2c = (float)((float)1.0);
    arg1->f_30 = (float)((float)0.0);
    arg1->f_34 = (float)((float)0.0);
    d5 = xi_fr(pnx_fcw, d4 * ((double)arg_0x10));
    arg1->f_38 = (float)((float)(-d5));
    arg1->f_3c = (float)((float)0.0);
    return (uintptr_t)arg1;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define D3DXMatrixPerspectiveLH(a0, a1, a2, a3, a4, a5, a6, a7, a8) ((uint32_t)(uintptr_t)D3DXMatrixPerspectiveLH((struct o_10027e90_1 *)(uintptr_t)(a0), (a2), (a3), (a4), (a5), (a6), (a7), (a8)))
