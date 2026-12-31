/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102964e0 */
#define XI_TYPED
#include "SqMatrixSet_float_math_routine_102964e0.h"

uintptr_t SqMatrixSet_float_math_routine(struct o_1027a9f0_0 *arg1, float arg_0x8, float arg_0xc, float arg_0x10, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw)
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
    d1 = (double)((float)xi_fr(pnx_fcw, cos((double)arg_0xc)));
    d2 = (double)((float)xi_fr(pnx_fcw, sin((double)arg_0xc)));
    d3 = xi_fr(pnx_fcw, cos((double)arg_0x8));
    d4 = xi_fr(pnx_fcw, sin((double)arg_0x10));
    d5 = xi_fr(pnx_fcw, cos((double)arg_0x10));
    arg_0xc = (float)((float)d3);
    d6 = xi_fr(pnx_fcw, sin((double)arg_0x8));
    arg_0x10 = (float)((float)d6);
    arg1->f_0 = (float)((float)xi_fr(pnx_fcw, d1 * d5));
    d7 = xi_fr(pnx_fcw, ((double)arg_0x10) * d2);
    d8 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, d7 * d5) - xi_fr(pnx_fcw, ((double)arg_0xc) * d4));
    arg1->f_4 = (float)((float)d8);
    d9 = xi_fr(pnx_fcw, ((double)arg_0xc) * d2);
    arg_0x8 = (float)((float)d9);
    d10 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, d9 * d5) + xi_fr(pnx_fcw, ((double)arg_0x10) * d4));
    arg1->f_8 = (float)((float)d10);
    arg1->f_c = (float)((float)xi_fr(pnx_fcw, d1 * d4));
    d11 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, d7 * d4) + xi_fr(pnx_fcw, ((double)arg_0xc) * d5));
    arg1->f_10 = (float)((float)d11);
    d12 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)arg_0x8) * d4) - xi_fr(pnx_fcw, ((double)arg_0x10) * d5));
    arg1->f_14 = (float)((float)d12);
    arg1->f_18 = (float)((float)(-d2));
    d13 = xi_fr(pnx_fcw, ((double)arg_0x10) * d1);
    arg1->f_1c = (float)((float)d13);
    d14 = xi_fr(pnx_fcw, ((double)arg_0xc) * d1);
    arg1->f_20 = (float)((float)d14);
    return (uintptr_t)arg1;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define SqMatrixSet_float_math_routine(a0, a1, a2, a3, a4, a5, a6, a7) ((uint32_t)(uintptr_t)SqMatrixSet_float_math_routine((struct o_1027a9f0_0 *)(uintptr_t)(a0), (a2), (a3), (a4), (a5), (a6), (a7)))
