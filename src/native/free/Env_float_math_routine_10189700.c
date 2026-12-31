/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10189700 */
#define XI_TYPED
#include "Env_float_math_routine_10189700.h"

uintptr_t Env_float_math_routine(struct o_10026ef0_0 *arg1, struct o_10026ef0_0 *arg2, struct o_10026ef0_0 *arg3, float arg_0x10, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uintptr_t *out_edx)
{
    double d1;
    double d2;
    double d3;
    double d4;
    d1 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)arg2->f_0) - ((double)arg3->f_0)) * ((double)arg_0x10)) + ((double)arg3->f_0));
    arg1->f_0 = (float)((float)d1);
    d2 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)arg2->f_4) - ((double)arg3->f_4)) * ((double)arg_0x10)) + ((double)arg3->f_4));
    arg1->f_4 = (float)((float)d2);
    d3 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)arg2->f_8) - ((double)arg3->f_8)) * ((double)arg_0x10)) + ((double)arg3->f_8));
    arg1->f_8 = (float)((float)d3);
    d4 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)arg2->f_c) - ((double)arg3->f_c)) * ((double)arg_0x10)) + ((double)arg3->f_c));
    arg1->f_c = (float)((float)d4);
    *out_edx = (uintptr_t)arg1;
    return (uintptr_t)arg3;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define Env_float_math_routine(a0, a1, a2, a3, a4, a5, a6, a7, a8) ((uint32_t)(uintptr_t)Env_float_math_routine((struct o_10026ef0_0 *)(uintptr_t)(a0), (struct o_10026ef0_0 *)(uintptr_t)(a1), (struct o_10026ef0_0 *)(uintptr_t)(a2), (a4), (a5), (a6), (a7), (uintptr_t *)(uintptr_t)(a8)))
