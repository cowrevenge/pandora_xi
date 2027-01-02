/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10283c30 */
#define XI_TYPED
#include "SqgxContext_SetPerspective_10283c30.h"

uintptr_t SqgxContext_SetPerspective(float arg_0x4, float arg_0x8, float arg_0xc, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw)
{
    double d1;
    double d10;
    double d11;
    double d12;
    double d13;
    double d14;
    double d15;
    double d17;
    double d2;
    double d3;
    double d4;
    double d5;
    double d6;
    double d7;
    double d8;
    double d9;
    uintptr_t t16;
    d1 = (double)arg_0x4;
    ((struct o_1024d2e0_v104 *)g_1099d200)->f_2ac = (float)((float)d1);
    d2 = xi_fr(pnx_fcw, tan(xi_fr(pnx_fcw, ((double)arg_0x4) * ((double)g_10340b70))));
    ((struct o_1024d2e0_v104 *)g_1099d200)->f_2c4 = (float)((float)d2);
    d3 = xi_fr(pnx_fcw, ((double)((struct o_1024d2e0_v104 *)g_1099d200)->f_2c4) / ((double)((struct o_1024d2e0_v104 *)g_1099d200)->f_74c_4));
    ((struct o_1024d2e0_v104 *)g_1099d200)->f_2c0 = (float)((float)d3);
    d4 = (double)((struct o_1024d2e0_v104 *)g_1099d200)->f_2c4;
    d5 = xi_fr(pnx_fcw, sqrt(xi_fr(pnx_fcw, xi_fr(pnx_fcw, d4 * d4) + ((double)g_1032961c))));
    ((struct o_1024d2e0_v104 *)g_1099d200)->f_2cc = (float)((float)d5);
    d6 = (double)((struct o_1024d2e0_v104 *)g_1099d200)->f_2c0;
    d7 = xi_fr(pnx_fcw, sqrt(xi_fr(pnx_fcw, xi_fr(pnx_fcw, d6 * d6) + ((double)g_1032961c))));
    ((struct o_1024d2e0_v104 *)g_1099d200)->f_2c8 = (float)((float)d7);
    d8 = xi_fr(pnx_fcw, ((double)((struct o_1024d2e0_v104 *)g_1099d200)->f_750_4) / ((double)((struct o_1024d2e0_v104 *)g_1099d200)->f_2c4));
    d9 = xi_fr(pnx_fcw, d8 * ((double)((struct o_1024d2e0_v104 *)g_1099d200)->f_74c_4));
    ((struct o_1024d2e0_v104 *)g_1099d200)->f_2ec = (float)((float)d9);
    ((struct o_1024d2e0_v104 *)g_1099d200)->f_300 = (float)((float)d8);
    d10 = (double)arg_0xc;
    ((struct o_1024d2e0_v104 *)g_1099d200)->f_2b8 = (float)((float)d10);
    d11 = (double)arg_0x8;
    ((struct o_1024d2e0_v104 *)g_1099d200)->f_2bc = (float)((float)d11);
    d12 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)arg_0x8) + ((double)arg_0xc)) * xi_fr(pnx_fcw, ((double)g_1032961c) / xi_fr(pnx_fcw, ((double)arg_0xc) - ((double)arg_0x8))));
    d13 = xi_fr(pnx_fcw, ((double)g_1032961c) / xi_fr(pnx_fcw, ((double)arg_0xc) - ((double)arg_0x8)));
    ((struct o_1024d2e0_v104 *)g_1099d200)->f_314 = (float)((float)(-d12));
    d14 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, d13 * ((double)arg_0x8)) * ((double)arg_0xc)) * ((double)g_1032c084));
    ((struct o_1024d2e0_v104 *)g_1099d200)->f_324 = (float)((float)d14);
    d15 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)g_10329990) / ((double)((struct o_1024d2e0_v104 *)g_1099d200)->f_2b0)) * ((double)((struct o_1024d2e0_v104 *)g_1099d200)->f_2e0));
    ((struct o_1024d2e0_v104 *)g_1099d200)->f_30c = (float)((float)d15);
    t16 = g_1099d200;
    d17 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)g_10329990) / ((double)((struct o_1024d2e0_v104 *)g_1099d200)->f_2b4)) * ((double)((struct o_1024d2e0_v104 *)g_1099d200)->f_2e4));
    ((struct o_1024d2e0_v104 *)t16)->f_310 = (float)((float)d17);
    g_109a2730.a_0[0].f_0_4 = 1u;
    return t16;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define SqgxContext_SetPerspective(a0, a1, a2, a3, a4, a5, a6) ((uint32_t)(uintptr_t)SqgxContext_SetPerspective((a1), (a2), (a3), (a4), (a5), (a6)))
