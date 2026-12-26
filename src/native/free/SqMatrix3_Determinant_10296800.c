/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10296800 */
#define XI_TYPED
#include "SqMatrix3_Determinant_10296800.h"

uint32_t SqMatrix3_Determinant(struct o_10296800_0 *arg1, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw)
{
    double d1;
    double d2;
    d1 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)arg1->f_18) * ((double)arg1->f_4)) * ((double)arg1->f_14)) + xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)arg1->f_8) * ((double)arg1->f_c)) * ((double)arg1->f_1c))) + xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)arg1->f_20) * ((double)arg1->f_0)) * ((double)arg1->f_10)));
    d2 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, d1 - xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)arg1->f_0) * ((double)arg1->f_1c)) * ((double)arg1->f_14))) - xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)arg1->f_20) * ((double)arg1->f_4)) * ((double)arg1->f_c))) - xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)arg1->f_18) * ((double)arg1->f_8)) * ((double)arg1->f_10)));
    xi_fpush(pnx_st, pnx_top, d2);
    return 0u;
    return 0u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define SqMatrix3_Determinant(a0, a1, a2, a3) SqMatrix3_Determinant((struct o_10296800_0 *)(uintptr_t)(a0), (a1), (a2), (a3))
