/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102bc5c0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "sqshQuadMeshCalcVertexIndices_logic_small_k_102bc5c0.h"
#include "sqshQuadMeshCalcVertexIndices_logic_small_a_102bc480.h"
#include "sqshQuadMeshCalcVertexIndices_logic_small_e_102bc500.h"

void sqshQuadMeshCalcVertexIndices_logic_small_k(uint32_t param, uint32_t in_esi, uint32_t saved_esi, uint32_t *out_esi)
{
*out_esi = param;
    (sqshQuadMeshCalcVertexIndices_logic_small_a(XI_CAST(uint32_t *, in_esi)), 0u);

    (sqshQuadMeshCalcVertexIndices_logic_small_e(XI_CAST(uint32_t *, in_esi)), 0u);

    *out_esi = saved_esi;
}
