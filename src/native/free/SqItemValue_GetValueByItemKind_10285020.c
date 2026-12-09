/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10285020.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "SqItemValue_GetValueByItemKind_10285020.h"

void SqItemValue_GetValueByItemKind(uint32_t *param_1, uint32_t *param_2)
{
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    int iVar1;
    iVar1 = (uint32_t)(uintptr_t)((*(uint32_t *)((char *)(param_1) + 0u)));
      if (iVar1 == 0x50001) {
        *(uint32_t *)((char *)(param_2) + 0u) = (uint32_t)(uintptr_t)((*(uint32_t *)((char *)(param_1) + 40u)));
;
      }
      else {
        if (iVar1 == 0x50002) {
          *(uint32_t *)((char *)(param_2) + 0u) = (uint32_t)(uintptr_t)((*(uint32_t *)((char *)(param_1) + 36u)));
;
          return;
        }
        if (iVar1 == 0x50003) {
          *(uint32_t *)((char *)(param_2) + 0u) = (uint32_t)(uintptr_t)((*(uint32_t *)((char *)(param_1) + 40u)));
;
          return;
        }
      }
      return;
/* COW_LIFTED END */
}
