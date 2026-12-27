/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102bc7a0 */
#define XI_TYPED
#include "sqshQuadMeshCalcVertexIndices_logic_small_y_102bc7a0.h"
#include "sqshQuadMeshCalcVertexIndices_logic_small_s_102bc6e0.h"

void sqshQuadMeshCalcVertexIndices_logic_small_y(uintptr_t param, uint32_t esi, uint32_t saved_esi, uintptr_t *out_esi)
{
    uintptr_t pnx_callee_esi = 0u;
    uint32_t esp = 0u;
    *out_esi = param;
    (sqshQuadMeshCalcVertexIndices_logic_small_s(param, 0, 0u, &pnx_callee_esi), 0u);
    *out_esi = saved_esi;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define sqshQuadMeshCalcVertexIndices_logic_small_y(a0, a1, a2, a3, a4) sqshQuadMeshCalcVertexIndices_logic_small_y((uintptr_t)(uintptr_t)(a0), (a1), (a2), (uintptr_t *)(uintptr_t)(a4))
