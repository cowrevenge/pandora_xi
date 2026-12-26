/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102bc7e0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "sqshQuadMeshCalcVertexIndices_logic_small_aa_102bc7e0.h"

void sqshQuadMeshCalcVertexIndices_logic_small_aa(uint32_t param_1, uint32_t param_2, uint32_t *out_eax, uint32_t *out_edx)
{
*out_eax = param_1;
*out_edx = param_2;
*out_edx = (uint32_t)(param_2);

/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */

    xi_st32(XI_PTR(unsigned char *, param_2) + (0), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, param_1) + (0)) + (int32_t)xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, param_1) + (4)) * 4) + (272399200)) * 4))));
      return;
/* COW_LIFTED END */
}
