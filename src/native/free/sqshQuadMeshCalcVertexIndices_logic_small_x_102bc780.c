/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102bc780 */
#define XI_TYPED
#include "sqshQuadMeshCalcVertexIndices_logic_small_x_102bc780.h"
#include "sqshQuadMeshCalcVertexIndices_logic_small_s_102bc6e0.h"

/* not converted yet: sqshQuadMeshCalcVertexIndices_logic_small */
#ifdef XI_JUDGE32
#include "sqshQuadMeshCalcVertexIndices_logic_small_102bc450.h"
#define sqshQuadMeshCalcVertexIndices_logic_small(a0, a1, a2, a3) (sqshQuadMeshCalcVertexIndices_logic_small)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t *)(uintptr_t)(a2), (uint32_t *)(uintptr_t)(a3))
#else
extern void sqshQuadMeshCalcVertexIndices_logic_small(uintptr_t, uintptr_t, uintptr_t *, uintptr_t *);
#endif
uint32_t sqshQuadMeshCalcVertexIndices_logic_small_x(struct o_102bc560_2 *param1, struct x_StDancer *param2, uint32_t eax, uint32_t edx, uint32_t esi, uint32_t saved_esi, uintptr_t *out_eax, uintptr_t *out_esi)
{
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t pnx_callee_esi = 0u;
    *out_eax = (uintptr_t)param1;
    *out_esi = (uintptr_t)param2;
    *out_eax = (sqshQuadMeshCalcVertexIndices_logic_small((uintptr_t)param1, (uintptr_t)param2, out_eax, &pnx_callee_ecx), (*out_eax));
    *out_eax = (sqshQuadMeshCalcVertexIndices_logic_small_s((uintptr_t)param2, 0, 0u, &pnx_callee_esi), 0u);
    *out_esi = saved_esi;
    return (uint32_t)(*out_eax);
    return eax;
}

#undef sqshQuadMeshCalcVertexIndices_logic_small

/* the judge's shim includes this file and calls it with 32-bit words */
#define sqshQuadMeshCalcVertexIndices_logic_small_x(a0, a1, a2, a3, a4, a5, a6, a7) sqshQuadMeshCalcVertexIndices_logic_small_x((struct o_102bc560_2 *)(uintptr_t)(a0), (struct x_StDancer *)(uintptr_t)(a1), (a2), (a3), (a4), (a5), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7))
