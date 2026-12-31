/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102b5cc0 */
#define XI_TYPED
#include "sqshQuadMeshLoad_in_file_sqshQuadMesh_a_step_Reset_102b5cc0.h"
#include "SqBounds_Reset_1028d9c0.h"

void sqshQuadMeshLoad_in_file_sqshQuadMesh_a_step_Reset(struct o_102b5360_0 *param_1, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    uintptr_t pnx_callee_ecx = 0u;
    *out_eax = 0u;
    param_1->f_0 = 0xa0007;
    param_1->f_8 = (uintptr_t)c_102b5d20;
    param_1->f_c = (uintptr_t)c_102b5d30;
    param_1->f_10 = (uintptr_t)c_102b5dc0;
    param_1->f_2c = (uintptr_t)c_10291280;
    param_1->f_30 = (uintptr_t)c_102b2e00;
    (SqBounds_Reset((struct o_1028d9c0_0 *)(&param_1->a_14[0]), out_eax, &pnx_callee_ecx), (*out_eax));
    param_1->f_34 = 0;
    param_1->f_38 = (uintptr_t)c_102b5ee0;
    param_1->f_3c = (uintptr_t)c_102b6000;
    param_1->f_40 = 0;
    param_1->f_48 = 0;
    param_1->f_44 = 0;
    param_1->f_4c = 0;
    param_1->f_50 = 0;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define sqshQuadMeshLoad_in_file_sqshQuadMesh_a_step_Reset(a0, a1, a2, a3) sqshQuadMeshLoad_in_file_sqshQuadMesh_a_step_Reset((struct o_102b5360_0 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3))
