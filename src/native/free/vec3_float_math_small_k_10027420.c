/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10027420 */
#define XI_TYPED
#include "vec3_float_math_small_k_10027420.h"

uintptr_t vec3_float_math_small_k(struct o_10026ef0_0 *arg1, struct o_10003890_v392 *arg2, float arg_0xc, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw)
{
    double d1;
    double d2;
    double d3;
    double d4;
    double d5;
    d1 = xi_fr(pnx_fcw, ((double)g_1032961c) / ((double)arg_0xc));
    d2 = xi_fr(pnx_fcw, d1 * ((double)arg2->f_0));
    arg1->f_0 = (float)((float)d2);
    d3 = xi_fr(pnx_fcw, d1 * ((double)arg2->f_4));
    arg1->f_4 = (float)((float)d3);
    d4 = xi_fr(pnx_fcw, d1 * ((double)arg2->f_8));
    arg1->f_8 = (float)((float)d4);
    d5 = xi_fr(pnx_fcw, d1 * ((double)arg2->f_8));
    arg1->f_c = (float)((float)d5);
    return (uintptr_t)arg2;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define vec3_float_math_small_k(a0, a1, a2, a3, a4, a5, a6) ((uint32_t)(uintptr_t)vec3_float_math_small_k((struct o_10026ef0_0 *)(uintptr_t)(a0), (struct o_10003890_v392 *)(uintptr_t)(a1), (a3), (a4), (a5), (a6)))
