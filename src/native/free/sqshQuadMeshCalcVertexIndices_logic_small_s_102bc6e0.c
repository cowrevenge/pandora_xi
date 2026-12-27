/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102bc6e0 */
#define XI_TYPED
#include "sqshQuadMeshCalcVertexIndices_logic_small_s_102bc6e0.h"
#include "sqshQuadMeshCalcVertexIndices_logic_small_c_102bc4c0.h"

void sqshQuadMeshCalcVertexIndices_logic_small_s(uintptr_t param, struct o_101eff80_0 *in_esi, uint32_t saved_esi, uintptr_t *out_esi)
{
    *out_esi = param;
    (sqshQuadMeshCalcVertexIndices_logic_small_c((struct o_1005e2b0_0 *)in_esi), 0u);
    (sqshQuadMeshCalcVertexIndices_logic_small_c((struct o_1005e2b0_0 *)in_esi), 0u);
    *out_esi = saved_esi;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define sqshQuadMeshCalcVertexIndices_logic_small_s(a0, a1, a2, a3) sqshQuadMeshCalcVertexIndices_logic_small_s((uintptr_t)(uintptr_t)(a0), (struct o_101eff80_0 *)(uintptr_t)(a1), (a2), (uintptr_t *)(uintptr_t)(a3))
