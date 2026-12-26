/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10284f50.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "SqgxVertexShaderRelease_compute_indirect_10284f50.h"

void SqgxVertexShaderRelease_compute_indirect(uint32_t param_1, uint32_t param_2, uint32_t *out_eax)
{
*out_eax = (uint32_t)(param_1);

/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */

    xi_st32(XI_PTR(unsigned char *, param_1) + (32), (uint32_t)(param_2));
      return;
/* COW_LIFTED END */
}
