/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102bc450.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "sqshQuadMeshCalcVertexIndices_logic_small_102bc450.h"

void sqshQuadMeshCalcVertexIndices_logic_small(uint32_t param_1, uint32_t *param_2)
{
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */

    *(uint32_t *)((char *)(param_2) + 0u) = (uint32_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, param_1) + (0)) + 0x10 + (char)xi_ld32(XI_PTR(unsigned char *, param_1) + (4)) * 4)));
;
      *(uint8_t *)((char *)(param_2) + 4u) = (uint8_t)(xi_ld8(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, param_1) + (4)) + 0x20 + xi_ld32(XI_PTR(unsigned char *, param_1) + (0)))));
;
      return;
/* COW_LIFTED END */
}
