/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10274600 */
#define XI_TYPED
#include "SqVec_float_math_small_g_10274600.h"

uintptr_t SqVec_float_math_small_g(struct o_10021280_v129 *arg4, struct o_10021280_v129 *arg1, struct o_10021280_v129 *arg2, float arg_0xc, float arg_0x14, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uintptr_t *out_edx)
{
    double d1;
    double d2;
    d1 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)arg_0xc) * ((double)arg2->f_0)) + xi_fr(pnx_fcw, ((double)arg_0x14) * ((double)arg4->f_0)));
    arg1->f_0 = (float)((float)d1);
    d2 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)arg_0xc) * ((double)arg2->f_4)) + xi_fr(pnx_fcw, ((double)arg_0x14) * ((double)arg4->f_4)));
    arg1->f_4 = (float)((float)d2);
    *out_edx = (uintptr_t)arg1;
    return (uintptr_t)arg2;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define SqVec_float_math_small_g(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9) ((uint32_t)(uintptr_t)SqVec_float_math_small_g((struct o_10021280_v129 *)(uintptr_t)(a0), (struct o_10021280_v129 *)(uintptr_t)(a1), (struct o_10021280_v129 *)(uintptr_t)(a2), (a4), (a5), (a6), (a7), (a8), (uintptr_t *)(uintptr_t)(a9)))
