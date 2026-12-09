/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1006baf0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "script_preprocess_file_shared_step_1006baf0.h"

void script_preprocess_file_shared_step(uint32_t *param_1, uint32_t *param_2)
{
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */

    if ((*(uint32_t *)((char *)(param_1) + 8u)) == 0) {
        *(uint32_t *)((char *)(param_1) + 8u) = (uint32_t)(uintptr_t)(param_2);
;
        return;
      }
      *(uint32_t *)((char *)(param_2) + 8u) = (uint32_t)(uintptr_t)((*(uint32_t *)((char *)(param_1) + 8u)));
;
      *(uint32_t *)((char *)(param_1) + 8u) = (uint32_t)(uintptr_t)(param_2);
;
      return;
/* COW_LIFTED END */
}
