/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102b9310 */
#define XI_TYPED
#include "sqshSuQuadMeshSubdivide_step_sqshSuQuadMeshPrepareControlPoints_a_inner_step_102b9310.h"
#include "sqgxVertexShaderSelect_compute_indirect_10284ef0.h"

void sqshSuQuadMeshSubdivide_step_sqshSuQuadMeshPrepareControlPoints_a_inner_step(struct o_102b9310_0 *param_1, uint32_t in_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    uintptr_t pnx_callee_eax = 0u;
    uint32_t uVar1;
    param_1->f_8 = param_1->f_20;
    param_1->f_c = param_1->f_24;
    param_1->f_10 = param_1->f_28;
    param_1->f_14 = param_1->f_2c;
    param_1->f_18 = param_1->f_30;
    param_1->f_1c = param_1->f_34;
    uVar1 = (sqgxVertexShaderSelect_compute_indirect(&pnx_callee_eax), (uint32_t)pnx_callee_eax);
    if ((uVar1 & 0x20000) == 0)
    {
        param_1->f_254 = param_1->f_26c;
        param_1->f_258 = param_1->f_270;
        param_1->f_25c = param_1->f_274;
        param_1->f_260 = param_1->f_278;
        param_1->f_264 = param_1->f_27c;
        param_1->f_268 = param_1->f_280;
    }
    uVar1 = (sqgxVertexShaderSelect_compute_indirect(&pnx_callee_eax), (uint32_t)pnx_callee_eax);
    if ((uVar1 & 4) != 0)
    {
        param_1->f_4a0 = param_1->f_4b0;
        param_1->f_4a4 = param_1->f_4b4;
        param_1->f_4a8 = param_1->f_4b8;
        param_1->f_4ac = param_1->f_4bc;
    }
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define sqshSuQuadMeshSubdivide_step_sqshSuQuadMeshPrepareControlPoints_a_inner_step(a0, a1, a2, a3) sqshSuQuadMeshSubdivide_step_sqshSuQuadMeshPrepareControlPoints_a_inner_step((struct o_102b9310_0 *)(uintptr_t)(a0), (a1), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3))
