/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102bc600 */
#define XI_TYPED
#include "sqshQuadMeshCalcVertexIndices_logic_small_m_102bc600.h"
#include "sqshQuadMeshCalcVertexIndices_logic_small_c_102bc4c0.h"

/* not converted yet: sqshQuadMeshCalcVertexIndices_logic_small_a */
#ifdef XI_JUDGE32
#include "sqshQuadMeshCalcVertexIndices_logic_small_a_102bc480.h"
#define sqshQuadMeshCalcVertexIndices_logic_small_a(a0) (sqshQuadMeshCalcVertexIndices_logic_small_a)((uint32_t *)(uintptr_t)(a0))
#else
extern void sqshQuadMeshCalcVertexIndices_logic_small_a(uintptr_t);
#endif
void sqshQuadMeshCalcVertexIndices_logic_small_m(struct x_StDancer *param)
{
    (sqshQuadMeshCalcVertexIndices_logic_small_c((struct o_101e0580_0 *)param), 0u);
    (sqshQuadMeshCalcVertexIndices_logic_small_a((uintptr_t)param), 0u);
}

#undef sqshQuadMeshCalcVertexIndices_logic_small_a

/* the judge's shim includes this file and calls it with 32-bit words */
#define sqshQuadMeshCalcVertexIndices_logic_small_m(a0) sqshQuadMeshCalcVertexIndices_logic_small_m((struct x_StDancer *)(uintptr_t)(a0))
