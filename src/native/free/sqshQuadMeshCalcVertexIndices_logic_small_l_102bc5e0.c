/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102bc5e0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "sqshQuadMeshCalcVertexIndices_logic_small_l_102bc5e0.h"
#include "sqshQuadMeshCalcVertexIndices_logic_small_a_102bc480.h"
#include "sqshQuadMeshCalcVertexIndices_logic_small_b_102bc4a0.h"

void sqshQuadMeshCalcVertexIndices_logic_small_l(uint32_t param1, uint32_t param2, uint32_t saved_esi, uint32_t *out_eax, uint32_t *out_esi)
{
*out_eax = param1;
    *out_esi = param2;

    (sqshQuadMeshCalcVertexIndices_logic_small_b(param1, XI_CAST(uint32_t *, param2)), 0u);
    (sqshQuadMeshCalcVertexIndices_logic_small_a(XI_CAST(uint32_t *, param2)), 0u);

    *out_esi = saved_esi;
}
