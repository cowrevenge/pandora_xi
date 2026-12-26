/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1027f000 */
#define XI_TYPED
#include "Mat4x4_TransformVec4_1027f000.h"

void Mat4x4_TransformVec4(struct o_1027f000_0 *arg1, struct o_1027f000_1 *arg2, struct o_1027f000_2 *arg3, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw)
{
    double d1;
    double d2;
    double d3;
    double d4;
    d1 = xi_fr(pnx_fcw, xi_faddp(xi_fr(pnx_fcw, xi_faddp(xi_fr(pnx_fcw, xi_faddp(xi_fr(pnx_fcw, ((double)arg2->f_c) * ((double)arg3->f_c)), xi_fr(pnx_fcw, ((double)arg2->f_8) * ((double)arg3->f_8)))), xi_fr(pnx_fcw, ((double)arg2->f_4) * ((double)arg3->f_4)))), xi_fr(pnx_fcw, ((double)arg2->f_0) * ((double)arg3->f_0))));
    arg1->f_0 = (float)((float)d1);
    d2 = xi_fr(pnx_fcw, xi_faddp(xi_fr(pnx_fcw, xi_faddp(xi_fr(pnx_fcw, xi_faddp(xi_fr(pnx_fcw, ((double)arg2->f_1c) * ((double)arg3->f_c)), xi_fr(pnx_fcw, ((double)arg2->f_10) * ((double)arg3->f_0)))), xi_fr(pnx_fcw, ((double)arg2->f_18) * ((double)arg3->f_8)))), xi_fr(pnx_fcw, ((double)arg2->f_14) * ((double)arg3->f_4))));
    arg1->f_4 = (float)((float)d2);
    d3 = xi_fr(pnx_fcw, xi_faddp(xi_fr(pnx_fcw, xi_faddp(xi_fr(pnx_fcw, xi_faddp(xi_fr(pnx_fcw, ((double)arg2->f_2c) * ((double)arg3->f_c)), xi_fr(pnx_fcw, ((double)arg2->f_20) * ((double)arg3->f_0)))), xi_fr(pnx_fcw, ((double)arg2->f_28) * ((double)arg3->f_8)))), xi_fr(pnx_fcw, ((double)arg2->f_24) * ((double)arg3->f_4))));
    arg1->f_8 = (float)((float)d3);
    d4 = xi_fr(pnx_fcw, xi_faddp(xi_fr(pnx_fcw, xi_faddp(xi_fr(pnx_fcw, xi_faddp(xi_fr(pnx_fcw, ((double)arg2->f_3c) * ((double)arg3->f_c)), xi_fr(pnx_fcw, ((double)arg2->f_30) * ((double)arg3->f_0)))), xi_fr(pnx_fcw, ((double)arg2->f_38) * ((double)arg3->f_8)))), xi_fr(pnx_fcw, ((double)arg2->f_34) * ((double)arg3->f_4))));
    arg1->f_c = (float)((float)d4);
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define Mat4x4_TransformVec4(a0, a1, a2, a3, a4, a5) Mat4x4_TransformVec4((struct o_1027f000_0 *)(uintptr_t)(a0), (struct o_1027f000_1 *)(uintptr_t)(a1), (struct o_1027f000_2 *)(uintptr_t)(a2), (a3), (a4), (a5))
