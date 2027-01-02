/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10274590 */
#define XI_TYPED
#include "sqshSuQuadMeshSubdivide_step_sqshSuQuadMeshPrepareControlPoints_step_Sub_inner_step_a_10274590.h"

uintptr_t sqshSuQuadMeshSubdivide_step_sqshSuQuadMeshPrepareControlPoints_step_Sub_inner_step_a(struct o_10021280_v129 *param_1, struct o_10021280_v129 *param_2, struct o_10021280_v129 *param_3)
{
    double d1;
    double d2;
    d1 = xi_fr(0x27fu, ((double)param_2->f_0) - ((double)param_3->f_0));
    param_1->f_0 = (float)((float)d1);
    d2 = xi_fr(0x27fu, ((double)param_2->f_4) - ((double)param_3->f_4));
    param_1->f_4 = (float)((float)d2);
    return (uintptr_t)param_2;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define sqshSuQuadMeshSubdivide_step_sqshSuQuadMeshPrepareControlPoints_step_Sub_inner_step_a(a0, a1, a2) ((uint32_t)(uintptr_t)sqshSuQuadMeshSubdivide_step_sqshSuQuadMeshPrepareControlPoints_step_Sub_inner_step_a((struct o_10021280_v129 *)(uintptr_t)(a0), (struct o_10021280_v129 *)(uintptr_t)(a1), (struct o_10021280_v129 *)(uintptr_t)(a2)))
