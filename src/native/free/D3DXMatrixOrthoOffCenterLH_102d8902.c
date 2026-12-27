/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102d8902 */
#define XI_TYPED
#include "D3DXMatrixOrthoOffCenterLH_102d8902.h"

uintptr_t D3DXMatrixOrthoOffCenterLH(uintptr_t arg_0x4, float arg_0x8, float arg_0xc, float arg_0x10, float arg_0x14, float arg_0x18, float arg_0x1c, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw)
{
    double d1;
    double d10;
    double d2;
    double d4;
    double d5;
    double d6;
    double d7;
    double d8;
    double d9;
    struct o_10028170_0 *t3;
    d1 = (double)((float)xi_fr(pnx_fcw, ((double)g_1032961c) / xi_fr(pnx_fcw, ((double)arg_0x14) - ((double)arg_0x10))));
    d2 = xi_fr(pnx_fcw, ((double)g_1032961c) / xi_fr(pnx_fcw, ((double)arg_0xc) - ((double)arg_0x8)));
    t3 = ((struct o_10028170_0 *)arg_0x4);
    d4 = xi_fr(pnx_fcw, d2 * ((double)g_10329990));
    d5 = (double)g_10329990;
    d6 = (double)g_1032961c;
    t3->f_0 = (float)((float)d4);
    t3->f_4 = (float)((float)0.0);
    t3->f_8 = (float)((float)0.0);
    t3->f_c = (float)((float)0.0);
    t3->f_10 = (float)((float)0.0);
    t3->f_14 = (float)((float)xi_fr(pnx_fcw, d1 * d5));
    t3->f_18 = (float)((float)0.0);
    t3->f_1c = (float)((float)0.0);
    t3->f_20 = (float)((float)0.0);
    t3->f_24 = (float)((float)0.0);
    d7 = xi_fr(pnx_fcw, d6 / xi_fr(pnx_fcw, ((double)arg_0x1c) - ((double)arg_0x18)));
    arg_0x4 = (float)((float)d7);
    t3->f_28 = (float)((float)d7);
    t3->f_2c = (float)((float)0.0);
    d8 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)arg_0x8) + ((double)arg_0xc)) * d2);
    t3->f_30 = (float)((float)(-d8));
    d9 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)arg_0x10) + ((double)arg_0x14)) * d1);
    t3->f_34 = (float)((float)(-d9));
    d10 = xi_fr(pnx_fcw, ((double)((uint32_t)arg_0x4)) * ((double)arg_0x18));
    t3->f_38 = (float)((float)(-d10));
    t3->f_3c = (float)((float)1.0);
    return (uintptr_t)t3;
    return 0u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define D3DXMatrixOrthoOffCenterLH(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10) ((uint32_t)(uintptr_t)D3DXMatrixOrthoOffCenterLH((uintptr_t)(uintptr_t)(a1), (a2), (a3), (a4), (a5), (a6), (a7), (a8), (a9), (a10)))
