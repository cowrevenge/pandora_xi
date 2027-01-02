/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10296640 */
#define XI_TYPED
#include "SqMatrixSet_float_math_routine_b_10296640.h"

uintptr_t SqMatrixSet_float_math_routine_b(struct o_10003890_v392 *arg1, struct o_1027a9f0_0 *arg2, struct o_10003890_v392 *arg3, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uintptr_t *out_edx)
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
    *out_edx = (uintptr_t)arg1;
    return (uintptr_t)arg3;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define SqMatrixSet_float_math_routine_b(a0, a1, a2, a3, a4, a5, a6) ((uint32_t)(uintptr_t)SqMatrixSet_float_math_routine_b((struct o_10003890_v392 *)(uintptr_t)(a0), (struct o_1027a9f0_0 *)(uintptr_t)(a1), (struct o_10003890_v392 *)(uintptr_t)(a2), (a3), (a4), (a5), (uintptr_t *)(uintptr_t)(a6)))
