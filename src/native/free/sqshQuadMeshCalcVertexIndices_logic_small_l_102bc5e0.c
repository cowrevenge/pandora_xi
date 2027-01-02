/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102bc5e0 */
#define XI_TYPED
#include "sqshQuadMeshCalcVertexIndices_logic_small_l_102bc5e0.h"
#include "sqshQuadMeshCalcVertexIndices_logic_small_a_102bc480.h"
#include "sqshQuadMeshCalcVertexIndices_logic_small_b_102bc4a0.h"

void sqshQuadMeshCalcVertexIndices_logic_small_l(struct o_102b7fa0_v111 *param1, struct o_102bc520_2 *param2, uint32_t saved_esi, uintptr_t *out_eax, uintptr_t *out_esi)
{
    *out_eax = (uintptr_t)param1;
    *out_esi = (uintptr_t)param2;
    (sqshQuadMeshCalcVertexIndices_logic_small_b((struct o_102bc450_1 *)param1, (struct o_102bc450_1 *)param2), 0u);
    (sqshQuadMeshCalcVertexIndices_logic_small_a((struct o_102bc480_0 *)param2), 0u);
    *out_esi = saved_esi;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define sqshQuadMeshCalcVertexIndices_logic_small_l(a0, a1, a2, a3, a4) sqshQuadMeshCalcVertexIndices_logic_small_l((struct o_102b7fa0_v111 *)(uintptr_t)(a0), (struct o_102bc520_2 *)(uintptr_t)(a1), (a2), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4))
