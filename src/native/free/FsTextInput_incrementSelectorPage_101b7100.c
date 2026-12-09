/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101b7100.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "FsTextInput_incrementSelectorPage_101b7100.h"

void FsTextInput_incrementSelectorPage(uint32_t *param_1)
{
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    int iVar1;
    iVar1 = (uint32_t)(uintptr_t)((*(uint32_t *)((char *)(param_1) + 35972u)) + 7);
      *(uint32_t *)((char *)(param_1) + 60464u) = (uint32_t)(uintptr_t)((*(uint32_t *)((char *)(param_1) + 60464u)) + 1);
;
      *(uint32_t *)((char *)(param_1) + 35972u) = (uint32_t)(iVar1);
;
      if (((int32_t)((*(uint32_t *)((char *)(param_1) + 60456u))) <= (int32_t)(iVar1))) {
        *(uint32_t *)((char *)(param_1) + 35972u) = (uint32_t)(uintptr_t)((*(uint32_t *)((char *)(param_1) + 60456u)) + -1);
;
      }
      return;
/* COW_LIFTED END */
}
