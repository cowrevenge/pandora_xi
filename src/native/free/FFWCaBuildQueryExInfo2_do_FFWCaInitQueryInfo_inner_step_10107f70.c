/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10107f70.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "FFWCaBuildQueryExInfo2_do_FFWCaInitQueryInfo_inner_step_10107f70.h"

void FFWCaBuildQueryExInfo2_do_FFWCaInitQueryInfo_inner_step(uint32_t *param_1, uint32_t param_2, uint32_t *out_eax)
{
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */

    if (((*(uint32_t *)((char *)(param_1) + 0u)) & 0x100000) == 0) {
        *(uint32_t *)((char *)(param_1) + 0u) = (uint32_t)(uintptr_t)((*(uint32_t *)((char *)(param_1) + 0u)) | 0x100000);
;
        *(uint32_t *)((char *)(param_1) + 88u) = (uint32_t)(param_2);
;
        *out_eax = (uint32_t)(1); return;
      }
      *out_eax = (uint32_t)(0); return;
/* COW_LIFTED END */
}
