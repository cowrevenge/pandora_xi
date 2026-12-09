/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10251940.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "StDancer_fn_10251940_10251940.h"

void StDancer_fn_10251940(uint32_t *param_1, uint32_t param_2)
{
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */

    if (param_2 == -1) {
        *(uint32_t *)((char *)(param_1) + 0u) = (uint32_t)(0);
;
        *(uint32_t *)((char *)(param_1) + 4u) = (uint32_t)(uintptr_t)((*(uint32_t *)((char *)(param_1) + 4u)) & 0xfffffffd);
;
        return;
      }
      *(uint32_t *)((char *)(param_1) + 4u) = (uint32_t)(uintptr_t)((*(uint32_t *)((char *)(param_1) + 4u)) | 2);
;
      return;
/* COW_LIFTED END */
}
