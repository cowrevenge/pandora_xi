/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101b70d0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "FsTextInput_decrementSelector_101b70d0.h"

void FsTextInput_decrementSelector(uint32_t *param_1)
{
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    int iVar1;
    *(uint32_t *)((char *)(param_1) + 60464u) = (uint32_t)(uintptr_t)((*(uint32_t *)((char *)(param_1) + 60464u)) + 1);
;
    iVar1 = (uint32_t)(uintptr_t)((*(uint32_t *)((char *)(param_1) + 35972u)));
      if (iVar1 == 0) {
    iVar1 = (uint32_t)(uintptr_t)((*(uint32_t *)((char *)(param_1) + 60456u)));
      }
      *(uint32_t *)((char *)(param_1) + 35972u) = (uint32_t)(iVar1 + -1);
;
      return;
/* COW_LIFTED END */
}
