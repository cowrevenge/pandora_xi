/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102d6bbb */
#define XI_TYPED
#include "c_D3DXVec4CatmullRom_102d6bbb.h"

uintptr_t c_D3DXVec4CatmullRom(struct o_10026ef0_0 *arg4, struct o_10026ef0_0 *arg5, struct o_10026ef0_0 *arg1, struct o_10026ef0_0 *arg2, struct o_10026ef0_0 *arg3, float arg_0x18, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uintptr_t *out_edx)
{
    double d1;
    double d10;
    double d11;
    double d12;
    double d13;
    double d14;
    double d2;
    double d3;
    double d4;
    double d5;
    double d6;
    double d7;
    double d8;
    double d9;
    d1 = (double)arg_0x18;
    d2 = xi_fr(pnx_fcw, d1 * d1);
    d3 = (double)((float)xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, d2 * ((double)g_10329990)) - xi_fr(pnx_fcw, ((double)arg_0x18) * xi_fr(pnx_fcw, d1 * d1))) - ((double)arg_0x18)));
    d4 = xi_fr(pnx_fcw, ((double)arg_0x18) * xi_fr(pnx_fcw, d1 * d1));
    d5 = (double)((float)xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, d4 * ((double)g_10329d38)) - xi_fr(pnx_fcw, d2 * ((double)g_1032cfdc))) + ((double)g_10329990)));
    d6 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, d2 * ((double)g_1032a3a0)) - xi_fr(pnx_fcw, d4 * ((double)g_10329d38))) + ((double)arg_0x18));
    d7 = xi_fr(pnx_fcw, d4 * ((double)g_10329d38));
    d8 = (double)g_10329990;
    arg_0x18 = (float)((float)d6);
    d9 = xi_fr(pnx_fcw, d4 - d2);
    d10 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, d3 * ((double)arg2->f_0)) + xi_fr(pnx_fcw, d5 * ((double)arg3->f_0))) + xi_fr(pnx_fcw, ((double)arg_0x18) * ((double)arg4->f_0))) + xi_fr(pnx_fcw, d9 * ((double)arg5->f_0))) * ((double)g_10329a08));
    d11 = (double)g_10329a08;
    arg1->f_0 = (float)((float)d10);
    d12 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, d9 * ((double)arg5->f_4)) + xi_fr(pnx_fcw, ((double)arg_0x18) * ((double)arg4->f_4))) + xi_fr(pnx_fcw, d5 * ((double)arg3->f_4))) + xi_fr(pnx_fcw, d3 * ((double)arg2->f_4))) * d11);
    arg1->f_4 = (float)((float)d12);
    d13 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, d9 * ((double)arg5->f_8)) + xi_fr(pnx_fcw, ((double)arg_0x18) * ((double)arg4->f_8))) + xi_fr(pnx_fcw, d5 * ((double)arg3->f_8))) + xi_fr(pnx_fcw, d3 * ((double)arg2->f_8))) * d11);
    arg1->f_8 = (float)((float)d13);
    d14 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, d9 * ((double)arg5->f_c)) + xi_fr(pnx_fcw, ((double)arg_0x18) * ((double)arg4->f_c))) + xi_fr(pnx_fcw, d5 * ((double)arg3->f_c))) + xi_fr(pnx_fcw, d3 * ((double)arg2->f_c))) * d11);
    arg1->f_c = (float)((float)d14);
    *out_edx = (uintptr_t)arg3;
    return (uintptr_t)arg1;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define c_D3DXVec4CatmullRom(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10) ((uint32_t)(uintptr_t)c_D3DXVec4CatmullRom((struct o_10026ef0_0 *)(uintptr_t)(a0), (struct o_10026ef0_0 *)(uintptr_t)(a1), (struct o_10026ef0_0 *)(uintptr_t)(a2), (struct o_10026ef0_0 *)(uintptr_t)(a3), (struct o_10026ef0_0 *)(uintptr_t)(a4), (a6), (a7), (a8), (a9), (uintptr_t *)(uintptr_t)(a10)))
