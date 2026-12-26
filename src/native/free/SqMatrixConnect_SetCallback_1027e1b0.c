/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1027e1b0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "SqMatrixConnect_SetCallback_1027e1b0.h"

void SqMatrixConnect_SetCallback(uint32_t param_1, uint32_t param_2, uint32_t param_3, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
*out_eax = param_1;
*out_ecx = param_2;
*out_edx = param_3;

/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */

    xi_st32(XI_PTR(unsigned char *, param_1) + (96), (uint32_t)(param_2));
      xi_st32(XI_PTR(unsigned char *, param_1) + (100), (uint32_t)(param_3));
      return;
/* COW_LIFTED END */
}
