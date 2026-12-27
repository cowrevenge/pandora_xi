/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102bc5c0 */
#define XI_TYPED
#include "sqshQuadMeshCalcVertexIndices_logic_small_k_102bc5c0.h"
#include "sqshQuadMeshCalcVertexIndices_logic_small_e_102bc500.h"

/* not converted yet: sqshQuadMeshCalcVertexIndices_logic_small_a */
#ifdef XI_JUDGE32
#include "sqshQuadMeshCalcVertexIndices_logic_small_a_102bc480.h"
#define sqshQuadMeshCalcVertexIndices_logic_small_a(a0) (sqshQuadMeshCalcVertexIndices_logic_small_a)((uint32_t *)(uintptr_t)(a0))
#else
extern void sqshQuadMeshCalcVertexIndices_logic_small_a(uintptr_t);
#endif
void sqshQuadMeshCalcVertexIndices_logic_small_k(uintptr_t param, struct x_StDancer *in_esi, uintptr_t saved_esi, uintptr_t *out_esi)
{
    *out_esi = param;
    (sqshQuadMeshCalcVertexIndices_logic_small_a((uintptr_t)in_esi), 0u);
    (sqshQuadMeshCalcVertexIndices_logic_small_e((struct o_1005e2b0_0 *)in_esi), 0u);
    *out_esi = saved_esi;
}

#undef sqshQuadMeshCalcVertexIndices_logic_small_a

/* the judge's shim includes this file and calls it with 32-bit words */
#define sqshQuadMeshCalcVertexIndices_logic_small_k(a0, a1, a2, a3) sqshQuadMeshCalcVertexIndices_logic_small_k((uintptr_t)(uintptr_t)(a0), (struct x_StDancer *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3))
