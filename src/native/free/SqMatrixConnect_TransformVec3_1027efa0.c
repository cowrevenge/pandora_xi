/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1027efa0 */
#define XI_TYPED
#include "SqMatrixConnect_TransformVec3_1027efa0.h"

void SqMatrixConnect_TransformVec3(struct o_1027efa0_0 *arg1, struct o_1027efa0_1 *arg2, struct o_1027efa0_2 *arg3, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw)
{
    double d1;
    double d2;
    double d3;
    d1 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)arg2->f_8) * ((double)arg3->f_8)) + xi_fr(pnx_fcw, ((double)arg2->f_4) * ((double)arg3->f_4))) + xi_fr(pnx_fcw, ((double)arg2->f_0) * ((double)arg3->f_0)));
    arg1->f_0 = (float)((float)d1);
    d2 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)arg2->f_18) * ((double)arg3->f_8)) + xi_fr(pnx_fcw, ((double)arg2->f_10) * ((double)arg3->f_0))) + xi_fr(pnx_fcw, ((double)arg2->f_14) * ((double)arg3->f_4)));
    arg1->f_4 = (float)((float)d2);
    d3 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)arg2->f_28) * ((double)arg3->f_8)) + xi_fr(pnx_fcw, ((double)arg2->f_20) * ((double)arg3->f_0))) + xi_fr(pnx_fcw, ((double)arg2->f_24) * ((double)arg3->f_4)));
    arg1->f_8 = (float)((float)d3);
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define SqMatrixConnect_TransformVec3(a0, a1, a2, a3, a4, a5) SqMatrixConnect_TransformVec3((struct o_1027efa0_0 *)(uintptr_t)(a0), (struct o_1027efa0_1 *)(uintptr_t)(a1), (struct o_1027efa0_2 *)(uintptr_t)(a2), (a3), (a4), (a5))
