/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100fcac0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "send_compute_indirect_100fcac0.h"

void send_compute_indirect(uint32_t *param_1, uint32_t param_2)
{
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */

    *(uint32_t *)((char *)(param_1) + 16u) = (uint32_t)(uintptr_t)((*(uint32_t *)((char *)(param_1) + 16u)) + param_2);
;
      return;
/* COW_LIFTED END */
}
