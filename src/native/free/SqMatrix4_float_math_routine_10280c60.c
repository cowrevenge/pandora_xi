/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10280c60 */
#define XI_TYPED
#include "SqMatrix4_float_math_routine_10280c60.h"

uintptr_t SqMatrix4_float_math_routine(uintptr_t arg_0x4, float arg_0x8, float arg_0xc, float arg_0x10, float arg_0x14, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw)
{
    double d10;
    double d11;
    double d12;
    double d13;
    double d14;
    double d15;
    double d16;
    double d17;
    double d18;
    double d19;
    double d2;
    double d3;
    double d4;
    double d5;
    double d6;
    double d7;
    double d8;
    double d9;
    struct o_10032fe0_1 *t1;
    t1 = ((struct o_10032fe0_1 *)arg_0x4);
    d2 = xi_fr(pnx_fcw, cos((double)arg_0x14));
    t1->f_c = 0u;
    t1->f_1c = 0u;
    t1->f_2c = 0u;
    t1->f_30 = 0u;
    t1->f_34 = 0u;
    t1->f_38 = 0u;
    t1->f_3c = 0u;
    d3 = xi_fr(pnx_fcw, g_1032a100 - d2);
    d4 = xi_fr(pnx_fcw, sin((double)arg_0x14));
    arg_0x14 = xi_as_f32(xi_as_u32((float)((float)d3)));
    d5 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)arg_0x8) * xi_fr(pnx_fcw, d3 * ((double)arg_0x8))) + d2);
    d6 = xi_fr(pnx_fcw, d3 * ((double)arg_0x8));
    t1->f_0 = (float)((float)d5);
    d7 = xi_fr(pnx_fcw, ((double)arg_0xc) * d6);
    d8 = xi_fr(pnx_fcw, d7 - xi_fr(pnx_fcw, d4 * ((double)arg_0x10)));
    d9 = xi_fr(pnx_fcw, d4 * ((double)arg_0x10));
    t1->f_4 = (float)((float)d8);
    d10 = xi_fr(pnx_fcw, d6 * ((double)arg_0x10));
    arg_0x4 = xi_as_u32((float)((float)d10));
    d11 = (double)((float)xi_fr(pnx_fcw, d4 * ((double)arg_0xc)));
    d12 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, d4 * ((double)arg_0xc)) + ((double)xi_as_f32((uint32_t)arg_0x4)));
    t1->f_8 = (float)((float)d12);
    t1->f_10 = (float)((float)xi_fr(pnx_fcw, d9 + d7));
    d13 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)arg_0xc) * xi_fr(pnx_fcw, ((double)arg_0x14) * ((double)arg_0xc))) + d2);
    d14 = xi_fr(pnx_fcw, ((double)arg_0x14) * ((double)arg_0xc));
    t1->f_14 = (float)((float)d13);
    d15 = xi_fr(pnx_fcw, d14 * ((double)arg_0x10));
    d16 = xi_fr(pnx_fcw, d15 - xi_fr(pnx_fcw, d4 * ((double)arg_0x8)));
    d17 = xi_fr(pnx_fcw, d4 * ((double)arg_0x8));
    t1->f_18 = (float)((float)d16);
    d18 = xi_fr(pnx_fcw, ((double)xi_as_f32((uint32_t)arg_0x4)) - d11);
    t1->f_20 = (float)((float)d18);
    t1->f_24 = (float)((float)xi_fr(pnx_fcw, d17 + d15));
    d19 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)arg_0x14) * ((double)arg_0x10)) * ((double)arg_0x10)) + d2);
    t1->f_28 = (float)((float)d19);
    return (uintptr_t)t1;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define SqMatrix4_float_math_routine(a0, a1, a2, a3, a4, a5, a6, a7, a8) ((uint32_t)(uintptr_t)SqMatrix4_float_math_routine((uintptr_t)(uintptr_t)(a1), (a2), (a3), (a4), (a5), (a6), (a7), (a8)))
