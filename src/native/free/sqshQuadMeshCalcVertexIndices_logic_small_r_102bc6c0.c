/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102bc6c0 */
#define XI_TYPED
#include "sqshQuadMeshCalcVertexIndices_logic_small_r_102bc6c0.h"
#include "sqshQuadMeshCalcVertexIndices_logic_small_b_102bc4a0.h"
#include "sqshQuadMeshCalcVertexIndices_logic_small_c_102bc4c0.h"

void sqshQuadMeshCalcVertexIndices_logic_small_r(struct o_1009ab40_1 *param1, struct x_StDancer *param2, uint32_t eax, uint32_t esi, uint32_t saved_esi, uintptr_t *out_eax, uintptr_t *out_esi)
{
    uintptr_t reg_ecx = 0u;
    uint32_t reg_edx = 0u;
    struct x_StDancer *self = 0;
    uint32_t in_edx = 0u;
    uint32_t v_eax;
    uintptr_t ecx;
    uint32_t edx;
    uint32_t t1;
    uintptr_t t2;
    uint32_t t3;
    *out_eax = (uintptr_t)param1;
    reg_ecx = (uintptr_t)self;
    reg_edx = in_edx;
    t1 = sqshQuadMeshCalcVertexIndices_logic_small_b((struct o_100dc2d0_v97 *)param1, (struct o_102bc450_1 *)param2);
    t2 = (uintptr_t)((struct x_StDancer *)reg_ecx);
    t3 = reg_edx;
    v_eax = t1;
    ecx = t2;
    edx = t3;
    sqshQuadMeshCalcVertexIndices_logic_small_c((struct o_101d9640_0 *)((struct x_StDancer *)reg_ecx));
    *out_esi = esi;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define sqshQuadMeshCalcVertexIndices_logic_small_r(a0, a1, a2, a3, a4, a5, a6) sqshQuadMeshCalcVertexIndices_logic_small_r((struct o_1009ab40_1 *)(uintptr_t)(a0), (struct x_StDancer *)(uintptr_t)(a1), (a2), (a3), (a4), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6))
