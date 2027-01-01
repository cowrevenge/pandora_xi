/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10283b70 */
#define XI_TYPED
#include "SqgxContext_float_math_routine_10283b70.h"

uintptr_t SqgxContext_float_math_routine(float arg_0x4, float arg_0x8, float arg_0xc, float arg_0x10, float arg_0x14, float arg_0x18, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uintptr_t *out_edx)
{
    double d1;
    double d11;
    double d2;
    double d3;
    double d4;
    double d5;
    double d6;
    double d7;
    double d9;
    uintptr_t t10;
    uintptr_t t8;
    d1 = xi_fr(pnx_fcw, ((double)g_10329990) / xi_fr(pnx_fcw, ((double)arg_0x8) - ((double)arg_0x4)));
    d2 = xi_fr(pnx_fcw, ((double)arg_0x8) - ((double)arg_0x4));
    ((struct o_1024d2e0_v104 *)g_1099d200)->f_2ec = (float)((float)d1);
    d3 = xi_fr(pnx_fcw, ((double)g_10329990) / xi_fr(pnx_fcw, ((double)arg_0x10) - ((double)arg_0xc)));
    d4 = xi_fr(pnx_fcw, ((double)arg_0x10) - ((double)arg_0xc));
    ((struct o_1024d2e0_v104 *)g_1099d200)->f_300 = (float)((float)d3);
    d5 = (double)((float)xi_fr(pnx_fcw, ((double)arg_0x18) - ((double)arg_0x14)));
    d6 = xi_fr(pnx_fcw, ((double)g_10329990) / d5);
    ((struct o_1024d2e0_v104 *)g_1099d200)->f_314 = (float)((float)d6);
    d7 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)arg_0x4) + ((double)arg_0x8)) / d2);
    ((struct o_1024d2e0_v104 *)g_1099d200)->f_328 = 0x3f800000u;
    ((struct o_1024d2e0_v104 *)g_1099d200)->f_31c = (float)((float)d7);
    t8 = g_1099d200;
    d9 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)arg_0xc) + ((double)arg_0x10)) / d4);
    ((struct o_1024d2e0_v104 *)t8)->f_320 = (float)((float)d9);
    t10 = g_1099d200;
    d11 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)arg_0x14) + ((double)arg_0x18)) / d5);
    ((struct o_1024d2e0_v104 *)t10)->f_324 = (float)((float)d11);
    *out_edx = t8;
    return t10;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define SqgxContext_float_math_routine(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10) ((uint32_t)(uintptr_t)SqgxContext_float_math_routine((a1), (a2), (a3), (a4), (a5), (a6), (a7), (a8), (a9), (uintptr_t *)(uintptr_t)(a10)))
