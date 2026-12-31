/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102d8562 */
#define XI_TYPED
#include "D3DXMatrixPerspectiveOffCenterRH_102d8562.h"

uintptr_t D3DXMatrixPerspectiveOffCenterRH(struct o_102d830e_0 *arg1, float arg_0x8, float arg_0xc, float arg_0x10, float arg_0x14, float arg_0x18, float arg_0x1c, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw)
{
    double d1;
    double d10;
    double d2;
    double d3;
    double d4;
    double d5;
    double d6;
    double d7;
    double d8;
    double d9;
    d1 = xi_fr(pnx_fcw, ((double)arg_0xc) - ((double)arg_0x8));
    arg1->f_2c = 0xbf800000u;
    d2 = xi_fr(pnx_fcw, ((double)g_1032961c) / d1);
    d3 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, d2 * ((double)arg_0x18)) * ((double)g_10329990));
    d4 = (double)g_10329990;
    d5 = xi_fr(pnx_fcw, ((double)g_1032961c) / xi_fr(pnx_fcw, ((double)arg_0x14) - ((double)arg_0x10)));
    arg1->f_0 = (float)((float)d3);
    arg1->f_4 = (float)((float)0.0);
    arg1->f_8 = (float)((float)0.0);
    arg1->f_c = (float)((float)0.0);
    arg1->f_10 = (float)((float)0.0);
    d6 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, d5 * ((double)arg_0x18)) * d4);
    arg1->f_14 = (float)((float)d6);
    arg1->f_18 = (float)((float)0.0);
    arg1->f_1c = (float)((float)0.0);
    d7 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)arg_0x8) + ((double)arg_0xc)) * d2);
    arg1->f_20 = (float)((float)d7);
    d8 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)arg_0x10) + ((double)arg_0x14)) * d5);
    arg1->f_24 = (float)((float)d8);
    d9 = xi_fr(pnx_fcw, ((double)arg_0x1c) / xi_fr(pnx_fcw, ((double)arg_0x18) - ((double)arg_0x1c)));
    arg1->f_28 = (float)((float)d9);
    arg1->f_30 = (float)((float)0.0);
    arg1->f_34 = (float)((float)0.0);
    d10 = xi_fr(pnx_fcw, d9 * ((double)arg_0x18));
    arg1->f_38 = (float)((float)d10);
    arg1->f_3c = (float)((float)0.0);
    return (uintptr_t)arg1;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define D3DXMatrixPerspectiveOffCenterRH(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10) ((uint32_t)(uintptr_t)D3DXMatrixPerspectiveOffCenterRH((struct o_102d830e_0 *)(uintptr_t)(a0), (a2), (a3), (a4), (a5), (a6), (a7), (a8), (a9), (a10)))
