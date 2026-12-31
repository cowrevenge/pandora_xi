/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10284ff0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "SqItemValue_SetValueByType_10284ff0.h"

void SqItemValue_SetValueByType(uint32_t *param_1, uint32_t param_2)
{
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    int iVar1;
    iVar1 = (uint32_t)(uintptr_t)((*(uint32_t *)((char *)(param_1) + 0u)));
      if (iVar1 != 0x50001) {
        if (iVar1 == 0x50002) {
          *(uint32_t *)((char *)(param_1) + 36u) = (uint32_t)(param_2);
;
          return;
        }
        if (iVar1 != 0x50003) {
          return;
        }
      }
      *(uint32_t *)((char *)(param_1) + 40u) = (uint32_t)(param_2);
;
      return;
/* COW_LIFTED END */
}
