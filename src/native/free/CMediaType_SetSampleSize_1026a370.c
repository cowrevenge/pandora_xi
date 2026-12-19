/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1026a370.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CMediaType_SetSampleSize_1026a370.h"
#include "CMediaType_SetVariableSize_1026a390.h"

void CMediaType_SetSampleSize(uint32_t param_1, uint32_t param_2, uint32_t *out_edx)
{
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */

    if (param_2 == 0) {
        (CMediaType_SetVariableSize(XI_CAST(uint32_t *, param_1)), 0u);
        return;
      }
      xi_st32(XI_PTR(unsigned char *, param_1) + (32), (uint32_t)(1));
      xi_st32(XI_PTR(unsigned char *, param_1) + (40), (uint32_t)(param_2));
      return;
/* COW_LIFTED END */
}
