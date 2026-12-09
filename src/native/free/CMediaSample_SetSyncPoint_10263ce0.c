/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10263ce0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CMediaSample_SetSyncPoint_10263ce0.h"

void CMediaSample_SetSyncPoint(uint32_t *param_1, uint32_t param_2, uint32_t *out_eax)
{
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */

    if (param_2 == 0) {
        *(uint32_t *)((char *)(param_1) + 4u) = (uint32_t)(uintptr_t)((*(uint32_t *)((char *)(param_1) + 4u)) & 0xfffffffe);
;
        *out_eax = (uint32_t)(0); return;
      }
      *(uint32_t *)((char *)(param_1) + 4u) = (uint32_t)(uintptr_t)((*(uint32_t *)((char *)(param_1) + 4u)) | 1);
;
      *out_eax = (uint32_t)(0); return;
/* COW_LIFTED END */
}
