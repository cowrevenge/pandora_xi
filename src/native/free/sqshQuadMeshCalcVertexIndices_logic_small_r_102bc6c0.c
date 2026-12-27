/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102bc6c0 */
#define XI_TYPED
#include "sqshQuadMeshCalcVertexIndices_logic_small_r_102bc6c0.h"
#include "sqshQuadMeshCalcVertexIndices_logic_small_c_102bc4c0.h"

/* not converted yet: sqshQuadMeshCalcVertexIndices_logic_small_b */
#ifdef XI_JUDGE32
#include "sqshQuadMeshCalcVertexIndices_logic_small_b_102bc4a0.h"
#define sqshQuadMeshCalcVertexIndices_logic_small_b(a0, a1) (sqshQuadMeshCalcVertexIndices_logic_small_b)((uint32_t)(uintptr_t)(a0), (uint32_t *)(uintptr_t)(a1))
#else
extern void sqshQuadMeshCalcVertexIndices_logic_small_b(uintptr_t, uintptr_t);
#endif
void sqshQuadMeshCalcVertexIndices_logic_small_r(struct x_StDancer *param1, struct x_StDancer *param2, uint32_t eax, uint32_t esi, uint32_t saved_esi, uintptr_t *out_eax, uintptr_t *out_esi)
{
    *out_eax = (uintptr_t)param1;
    *out_esi = (uintptr_t)param2;
    (sqshQuadMeshCalcVertexIndices_logic_small_b((uintptr_t)param1, (uintptr_t)param2), 0u);
    *out_esi = (uintptr_t)param2;
    (sqshQuadMeshCalcVertexIndices_logic_small_c((struct o_1005e2b0_0 *)param2), 0u);
    *out_esi = saved_esi;
}

#undef sqshQuadMeshCalcVertexIndices_logic_small_b

/* the judge's shim includes this file and calls it with 32-bit words */
#define sqshQuadMeshCalcVertexIndices_logic_small_r(a0, a1, a2, a3, a4, a5, a6) sqshQuadMeshCalcVertexIndices_logic_small_r((struct x_StDancer *)(uintptr_t)(a0), (struct x_StDancer *)(uintptr_t)(a1), (a2), (a3), (a4), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6))
