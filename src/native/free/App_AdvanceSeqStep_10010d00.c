/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10010d00.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "App_AdvanceSeqStep_10010d00.h"

void App_AdvanceSeqStep(uint32_t *param_1)
{
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */

    *(uint16_t *)((char *)(param_1) + 4u) = (uint16_t)(uintptr_t)((*(uint16_t *)((char *)(param_1) + 4u)) + 1);
;
      *(uint16_t *)((char *)(param_1) + 6u) = (uint16_t)(0);
;
      return;
/* COW_LIFTED END */
}
