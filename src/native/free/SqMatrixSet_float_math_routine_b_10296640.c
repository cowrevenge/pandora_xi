/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10296640 */
#define XI_TYPED
#include "SqMatrixSet_float_math_routine_b_10296640.h"

void SqMatrixSet_float_math_routine_b(struct o_10296640_0 *arg1, struct o_10296640_1 *arg2, struct o_10296640_2 *arg3, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, struct o_10296640_0 **out_edx)
{
    double d1;
    double d2;
    double d3;
    d1 = xi_fr(pnx_fcw, xi_faddp(xi_fr(pnx_fcw, xi_faddp(xi_fr(pnx_fcw, ((double)arg2->f_8) * ((double)arg3->f_8)), xi_fr(pnx_fcw, ((double)arg2->f_4) * ((double)arg3->f_4)))), xi_fr(pnx_fcw, ((double)arg2->f_0) * ((double)arg3->f_0))));
    arg1->f_0 = (float)((float)d1);
    d2 = xi_fr(pnx_fcw, xi_faddp(xi_fr(pnx_fcw, xi_faddp(xi_fr(pnx_fcw, ((double)arg2->f_14) * ((double)arg3->f_8)), xi_fr(pnx_fcw, ((double)arg2->f_c) * ((double)arg3->f_0)))), xi_fr(pnx_fcw, ((double)arg2->f_10) * ((double)arg3->f_4))));
    arg1->f_4 = (float)((float)d2);
    d3 = xi_fr(pnx_fcw, xi_faddp(xi_fr(pnx_fcw, xi_faddp(xi_fr(pnx_fcw, ((double)arg2->f_20) * ((double)arg3->f_8)), xi_fr(pnx_fcw, ((double)arg2->f_18) * ((double)arg3->f_0)))), xi_fr(pnx_fcw, ((double)arg2->f_1c) * ((double)arg3->f_4))));
    arg1->f_8 = (float)((float)d3);
    *out_edx = arg1;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define SqMatrixSet_float_math_routine_b(a0, a1, a2, a3, a4, a5, a6) SqMatrixSet_float_math_routine_b((struct o_10296640_0 *)(uintptr_t)(a0), (struct o_10296640_1 *)(uintptr_t)(a1), (struct o_10296640_2 *)(uintptr_t)(a2), (a3), (a4), (a5), (struct o_10296640_0 **)(uintptr_t)(a6))
