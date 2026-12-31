/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102969d0 */
#define XI_TYPED
#include "SqMatrix3_float_math_routine_d_102969d0.h"

uintptr_t SqMatrix3_float_math_routine_d(struct o_1027a9f0_0 *arg1, struct o_1027a9f0_0 *arg2, struct o_1027a9f0_0 *arg3, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uintptr_t *out_edx)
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
    d1 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)arg2->f_4) * ((double)arg3->f_c)) + xi_fr(pnx_fcw, ((double)arg2->f_0) * ((double)arg3->f_0))) + xi_fr(pnx_fcw, ((double)arg3->f_18) * ((double)arg2->f_8)));
    arg1->f_0 = (float)((float)d1);
    d2 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)arg2->f_4) * ((double)arg3->f_10)) + xi_fr(pnx_fcw, ((double)arg3->f_1c) * ((double)arg2->f_8))) + xi_fr(pnx_fcw, ((double)arg3->f_4) * ((double)arg2->f_0)));
    arg1->f_4 = (float)((float)d2);
    d3 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)arg2->f_4) * ((double)arg3->f_14)) + xi_fr(pnx_fcw, ((double)arg3->f_20) * ((double)arg2->f_8))) + xi_fr(pnx_fcw, ((double)arg3->f_8) * ((double)arg2->f_0)));
    arg1->f_8 = (float)((float)d3);
    d4 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)arg2->f_10) * ((double)arg3->f_c)) + xi_fr(pnx_fcw, ((double)arg2->f_14) * ((double)arg3->f_18))) + xi_fr(pnx_fcw, ((double)arg2->f_c) * ((double)arg3->f_0)));
    arg1->f_c = (float)((float)d4);
    d5 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)arg2->f_14) * ((double)arg3->f_1c)) + xi_fr(pnx_fcw, ((double)arg2->f_10) * ((double)arg3->f_10))) + xi_fr(pnx_fcw, ((double)arg2->f_c) * ((double)arg3->f_4)));
    arg1->f_10 = (float)((float)d5);
    d6 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)arg2->f_14) * ((double)arg3->f_20)) + xi_fr(pnx_fcw, ((double)arg2->f_10) * ((double)arg3->f_14))) + xi_fr(pnx_fcw, ((double)arg2->f_c) * ((double)arg3->f_8)));
    arg1->f_14 = (float)((float)d6);
    d7 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)arg2->f_18) * ((double)arg3->f_0)) + xi_fr(pnx_fcw, ((double)arg3->f_18) * ((double)arg2->f_20))) + xi_fr(pnx_fcw, ((double)arg2->f_1c) * ((double)arg3->f_c)));
    arg1->f_18 = (float)((float)d7);
    d8 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)arg3->f_1c) * ((double)arg2->f_20)) + xi_fr(pnx_fcw, ((double)arg3->f_10) * ((double)arg2->f_1c))) + xi_fr(pnx_fcw, ((double)arg3->f_4) * ((double)arg2->f_18)));
    arg1->f_1c = (float)((float)d8);
    d9 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)arg3->f_20) * ((double)arg2->f_20)) + xi_fr(pnx_fcw, ((double)arg3->f_14) * ((double)arg2->f_1c))) + xi_fr(pnx_fcw, ((double)arg3->f_8) * ((double)arg2->f_18)));
    arg1->f_20 = (float)((float)d9);
    *out_edx = (uintptr_t)arg1;
    return (uintptr_t)arg2;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define SqMatrix3_float_math_routine_d(a0, a1, a2, a3, a4, a5, a6) ((uint32_t)(uintptr_t)SqMatrix3_float_math_routine_d((struct o_1027a9f0_0 *)(uintptr_t)(a0), (struct o_1027a9f0_0 *)(uintptr_t)(a1), (struct o_1027a9f0_0 *)(uintptr_t)(a2), (a3), (a4), (a5), (uintptr_t *)(uintptr_t)(a6)))
