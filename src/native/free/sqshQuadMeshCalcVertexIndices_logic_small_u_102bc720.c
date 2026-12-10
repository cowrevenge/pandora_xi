/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102bc720.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "sqshQuadMeshCalcVertexIndices_logic_small_u_102bc720.h"
#include "sqshQuadMeshCalcVertexIndices_logic_small_c_102bc4c0.h"
#include "sqshQuadMeshCalcVertexIndices_logic_small_m_102bc600.h"

void sqshQuadMeshCalcVertexIndices_logic_small_u(uint32_t param, uint32_t esi, uint32_t in_esi, uint32_t saved_esi, uint32_t *out_esi)
{
*out_esi = param;
    (sqshQuadMeshCalcVertexIndices_logic_small_c(XI_CAST(unsigned char *, in_esi)), 0u);

    /* The original pushes the current esi after the first call. */
    (sqshQuadMeshCalcVertexIndices_logic_small_m(in_esi), 0u);

    *out_esi = saved_esi;
}
