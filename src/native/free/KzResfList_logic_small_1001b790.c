/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1001b790.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "KzResfList_logic_small_1001b790.h"

void KzResfList_logic_small(uint32_t *param_1)
{
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    int iVar1;
    iVar1 = (uint32_t)(uintptr_t)((*(uint32_t *)((char *)(param_1) + 24u)) + -1);
      *(uint32_t *)((char *)(param_1) + 24u) = (uint32_t)(iVar1);
;
      if (iVar1 < 0) {
        *(uint32_t *)((char *)(param_1) + 24u) = (uint32_t)(0);
;
      }
      return;
/* COW_LIFTED END */
}
