/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102bc540 */
#define XI_TYPED
#include "sqshQuadMeshCalcVertexIndices_logic_small_g_102bc540.h"
#include "sqshQuadMeshCalcVertexIndices_logic_small_e_102bc500.h"

/* not converted yet: sqshQuadMeshCalcVertexIndices_logic_small_a */
#ifdef XI_JUDGE32
#include "sqshQuadMeshCalcVertexIndices_logic_small_a_102bc480.h"
#define sqshQuadMeshCalcVertexIndices_logic_small_a(a0) (sqshQuadMeshCalcVertexIndices_logic_small_a)((uint32_t *)(uintptr_t)(a0))
#else
extern void sqshQuadMeshCalcVertexIndices_logic_small_a(uintptr_t);
#endif
void sqshQuadMeshCalcVertexIndices_logic_small_g(struct x_StDancer *param, uint32_t in_esi, uint32_t saved_esi, uintptr_t *out_esi)
{
    *out_esi = (uintptr_t)param;
    (sqshQuadMeshCalcVertexIndices_logic_small_e((struct o_101e0580_0 *)param), 0u);
    (sqshQuadMeshCalcVertexIndices_logic_small_a((uintptr_t)param), 0u);
    *out_esi = saved_esi;
}

#undef sqshQuadMeshCalcVertexIndices_logic_small_a

/* the judge's shim includes this file and calls it with 32-bit words */
#define sqshQuadMeshCalcVertexIndices_logic_small_g(a0, a1, a2, a3) sqshQuadMeshCalcVertexIndices_logic_small_g((struct x_StDancer *)(uintptr_t)(a0), (a1), (a2), (uintptr_t *)(uintptr_t)(a3))
