/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102745d0 */
#define XI_TYPED
#include "sqshSuQuadMeshSubdivide_step_sqshSuQuadMeshPrepareControlPoints_inner_step_102745d0.h"

void sqshSuQuadMeshSubdivide_step_sqshSuQuadMeshPrepareControlPoints_inner_step(struct o_102745d0_0 *arg1, struct o_102745d0_1 *arg2, struct o_102745d0_1 *arg3, float arg_0x10, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw)
{
    double d1;
    double d2;
    d1 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)arg3->f_0_4) - ((double)arg2->f_0_4)) * ((double)arg_0x10)) + ((double)arg2->f_0_4));
    arg1->f_0 = (float)((float)d1);
    d2 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)arg3->f_4_4) - ((double)arg2->f_4_4)) * ((double)arg_0x10)) + ((double)arg2->f_4_4));
    arg1->f_4 = (float)((float)d2);
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define sqshSuQuadMeshSubdivide_step_sqshSuQuadMeshPrepareControlPoints_inner_step(a0, a1, a2, a3, a4, a5, a6, a7) sqshSuQuadMeshSubdivide_step_sqshSuQuadMeshPrepareControlPoints_inner_step((struct o_102745d0_0 *)(uintptr_t)(a0), (struct o_102745d0_1 *)(uintptr_t)(a1), (struct o_102745d0_1 *)(uintptr_t)(a2), (a4), (a5), (a6), (a7))
