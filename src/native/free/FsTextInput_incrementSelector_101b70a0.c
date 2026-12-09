/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101b70a0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "FsTextInput_incrementSelector_101b70a0.h"

void FsTextInput_incrementSelector(uint32_t *param_1)
{
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    uint32_t uVar1;
    *(uint32_t *)((char *)(param_1) + 60464u) = (uint32_t)(uintptr_t)((*(uint32_t *)((char *)(param_1) + 60464u)) + 1);
;
    uVar1 = (uint32_t)(uintptr_t)((*(uint32_t *)((char *)(param_1) + 35972u)) + 1);
      *(uint32_t *)((char *)(param_1) + 35972u) = (uint32_t)(uintptr_t)(-(uint32_t)(uVar1 != (*(uint32_t *)((char *)(param_1) + 60456u))) & uVar1);
;
      return;
/* COW_LIFTED END */
}
