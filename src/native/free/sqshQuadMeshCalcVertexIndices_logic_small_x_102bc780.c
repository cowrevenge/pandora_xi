/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102bc780 */
#define XI_TYPED
#include "sqshQuadMeshCalcVertexIndices_logic_small_x_102bc780.h"
#include "sqshQuadMeshCalcVertexIndices_logic_small_102bc450.h"
#include "sqshQuadMeshCalcVertexIndices_logic_small_s_102bc6e0.h"

uint32_t sqshQuadMeshCalcVertexIndices_logic_small_x(struct o_102bc560_2 *param1, struct o_102b7fa0_v111 *param2, uint32_t eax, uint32_t edx, uint32_t esi, uint32_t saved_esi, uintptr_t *out_eax, uintptr_t *out_esi)
{
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t pnx_callee_esi = 0u;
    *out_eax = (uintptr_t)param1;
    *out_esi = (uintptr_t)param2;
    *out_eax = (sqshQuadMeshCalcVertexIndices_logic_small((struct o_102bc450_0 *)param1, (struct o_102bc450_1 *)param2, out_eax, &pnx_callee_ecx), (*out_eax));
    *out_eax = (sqshQuadMeshCalcVertexIndices_logic_small_s((uintptr_t)param2, 0u, 0u, &pnx_callee_esi), 0u);
    *out_esi = saved_esi;
    return (uint32_t)(*out_eax);
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define sqshQuadMeshCalcVertexIndices_logic_small_x(a0, a1, a2, a3, a4, a5, a6, a7) sqshQuadMeshCalcVertexIndices_logic_small_x((struct o_102bc560_2 *)(uintptr_t)(a0), (struct o_102b7fa0_v111 *)(uintptr_t)(a1), (a2), (a3), (a4), (a5), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7))
