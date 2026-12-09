/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10252020.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "StMemWindowProcess_shared_step_10252020.h"

void StMemWindowProcess_shared_step(uint32_t *param_1, uint32_t param_2)
{
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */

    *(uint32_t *)((char *)(param_1) + 12u) = (uint32_t)(param_2);
;
      if (param_2 == 0) {
        *(uint32_t *)((char *)(param_1) + 0u) = (uint32_t)(uintptr_t)((*(uint32_t *)((char *)(param_1) + 0u)) & 0xfffffff9);
;
        return;
      }
      *(uint32_t *)((char *)(param_1) + 0u) = (uint32_t)(uintptr_t)((*(uint32_t *)((char *)(param_1) + 0u)) | 6);
;
      return;
/* COW_LIFTED END */
}
