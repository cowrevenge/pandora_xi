/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1026a360.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CMediaType_GetSampleSize_1026a360.h"

void CMediaType_GetSampleSize(uint32_t *param_1, uint32_t *out_eax)
{
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */

    if ((*(uint32_t *)((char *)(param_1) + 32u)) == 0) {
        *out_eax = (uint32_t)(0); return;
      }
      *out_eax = (uint32_t)(uintptr_t)((uint32_t)((*(uint32_t *)((char *)(param_1) + 40u)))); return;
/* COW_LIFTED END */
}
