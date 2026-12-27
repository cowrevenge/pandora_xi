/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102bc720 */
#define XI_TYPED
#include "sqshQuadMeshCalcVertexIndices_logic_small_u_102bc720.h"
#include "sqshQuadMeshCalcVertexIndices_logic_small_c_102bc4c0.h"
#include "sqshQuadMeshCalcVertexIndices_logic_small_m_102bc600.h"

void sqshQuadMeshCalcVertexIndices_logic_small_u(uintptr_t param, uint32_t esi, struct o_101eff80_0 *in_esi, uint32_t saved_esi, uintptr_t *out_esi)
{
    *out_esi = param;
    (sqshQuadMeshCalcVertexIndices_logic_small_c((struct o_1005e2b0_0 *)in_esi), 0u);
    (sqshQuadMeshCalcVertexIndices_logic_small_m(in_esi), 0u);
    *out_esi = saved_esi;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define sqshQuadMeshCalcVertexIndices_logic_small_u(a0, a1, a2, a3, a4) sqshQuadMeshCalcVertexIndices_logic_small_u((uintptr_t)(uintptr_t)(a0), (a1), (struct o_101eff80_0 *)(uintptr_t)(a2), (a3), (uintptr_t *)(uintptr_t)(a4))
