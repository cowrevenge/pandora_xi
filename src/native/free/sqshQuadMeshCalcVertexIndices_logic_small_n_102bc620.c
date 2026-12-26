/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102bc620.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "sqshQuadMeshCalcVertexIndices_logic_small_n_102bc620.h"
#include "sqshQuadMeshCalcVertexIndices_logic_small_102bc450.h"
#include "sqshQuadMeshCalcVertexIndices_logic_small_a_102bc480.h"
#include "sqshQuadMeshCalcVertexIndices_logic_small_c_102bc4c0.h"

void sqshQuadMeshCalcVertexIndices_logic_small_n(uint32_t param_1, uint32_t in_esi, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_ecx = 0u;
*out_eax = param_1;

/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */

    (sqshQuadMeshCalcVertexIndices_logic_small((*out_eax), in_esi, out_eax, &pnx_callee_ecx), (*out_eax));
      (sqshQuadMeshCalcVertexIndices_logic_small_c(XI_CAST(unsigned char *, in_esi)), 0u);
      (sqshQuadMeshCalcVertexIndices_logic_small_a(XI_CAST(uint32_t *, in_esi)), 0u);
      return;
/* COW_LIFTED END */
}
