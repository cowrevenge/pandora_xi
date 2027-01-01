/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102bc620 */
#define XI_TYPED
#include "sqshQuadMeshCalcVertexIndices_logic_small_n_102bc620.h"
#include "sqshQuadMeshCalcVertexIndices_logic_small_102bc450.h"
#include "sqshQuadMeshCalcVertexIndices_logic_small_a_102bc480.h"
#include "sqshQuadMeshCalcVertexIndices_logic_small_c_102bc4c0.h"

void sqshQuadMeshCalcVertexIndices_logic_small_n(struct o_102bc560_2 *param_1, struct o_102bc520_2 *in_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    uintptr_t pnx_callee_ecx = 0u;
    *out_eax = (uintptr_t)param_1;
    (sqshQuadMeshCalcVertexIndices_logic_small((struct o_102bc450_0 *)((struct o_102bc560_2 *)(*out_eax)), (struct o_102bc450_1 *)in_esi, out_eax, &pnx_callee_ecx), (*out_eax));
    (sqshQuadMeshCalcVertexIndices_logic_small_c((struct o_101d9640_0 *)in_esi), 0u);
    (sqshQuadMeshCalcVertexIndices_logic_small_a((struct o_102bc480_0 *)in_esi), 0u);
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define sqshQuadMeshCalcVertexIndices_logic_small_n(a0, a1, a2, a3, a4) sqshQuadMeshCalcVertexIndices_logic_small_n((struct o_102bc560_2 *)(uintptr_t)(a0), (struct o_102bc520_2 *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4))
