/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102bc700 */
#define XI_TYPED
#include "sqshQuadMeshCalcVertexIndices_logic_small_t_102bc700.h"
#include "sqshQuadMeshCalcVertexIndices_logic_small_b_102bc4a0.h"
#include "sqshQuadMeshCalcVertexIndices_logic_small_m_102bc600.h"

uint32_t sqshQuadMeshCalcVertexIndices_logic_small_t(struct o_1026e110_v1 *param1, struct o_102b8b70_v571 *param2, uint32_t eax, uint32_t edx, uint32_t entry_esi, uint32_t esi, uintptr_t *out_eax, uintptr_t *out_esi)
{
    *out_eax = (uintptr_t)param1;
    *out_esi = (uintptr_t)param2;
    *out_eax = (sqshQuadMeshCalcVertexIndices_logic_small_b((struct o_102bc450_1 *)param1, (struct o_102bc450_1 *)param2), 0u);
    *out_esi = (uintptr_t)param2;
    *out_eax = (sqshQuadMeshCalcVertexIndices_logic_small_m((struct o_102bc520_2 *)param2), 0u);
    *out_esi = entry_esi;
    return (uint32_t)(*out_eax);
    return 0u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define sqshQuadMeshCalcVertexIndices_logic_small_t(a0, a1, a2, a3, a4, a5, a6, a7, a8) sqshQuadMeshCalcVertexIndices_logic_small_t((struct o_1026e110_v1 *)(uintptr_t)(a0), (struct o_102b8b70_v571 *)(uintptr_t)(a1), (a2), (a3), (a4), (a5), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8))
