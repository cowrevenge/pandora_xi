/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102520f0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "StMemWindowProcess_inner_step_a_102520f0.h"

void StMemWindowProcess_inner_step_a(uint32_t *param_1, uint32_t param_2)
{
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */

    param_2 = (uint32_t)(uintptr_t)((int32_t)(*(uint32_t *)((char *)(param_1) + 36u)) + param_2);
      *(uint32_t *)((char *)(param_1) + 36u) = (uint32_t)(param_2);
;
      if ((int32_t)param_2 < 0) {
    param_2 = (uint32_t)(uintptr_t)((int32_t)(*(uint32_t *)((char *)(param_1) + 16u)) + param_2);
        *(uint32_t *)((char *)(param_1) + 16u) = (uint32_t)(param_2);
;
        *(uint32_t *)((char *)(param_1) + 36u) = (uint32_t)(0);
;
        if ((int32_t)param_2 < 0) {
          *(uint32_t *)((char *)(param_1) + 16u) = (uint32_t)(0);
;
          return;
        }
      }
      else if (0xd < (int32_t)param_2) {
        *(uint32_t *)((char *)(param_1) + 36u) = (uint32_t)(0xd);
;
      }
      return;
/* COW_LIFTED END */
}
