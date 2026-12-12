/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1019a6c0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "FsMiscConfigMenu_OnInitialUpdatePrimitive_1019a6c0.h"

void FsMiscConfigMenu_OnInitialUpdatePrimitive(uint32_t *param_1, uint32_t in_eax, uint32_t in_ecx, uint32_t in_edx)
{
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    int iVar1;
    iVar1 = (uint32_t)(uintptr_t)((int32_t)(*(uint32_t *)((char *)(param_1) + 52u)) + -1);
      *(uint32_t *)((char *)(param_1) + 52u) = (uint32_t)(iVar1);
;
      if (iVar1 < 0) {
        *(uint32_t *)((char *)(param_1) + 52u) = (uint32_t)(1);
;
      }
      ((uint32_t (*)(uint32_t, uint32_t))(uintptr_t)0x1019a760u)((uint32_t)(uintptr_t)((*(uint32_t *)((char *)(param_1) + 52u))), (uint32_t)(uintptr_t)((*(uint32_t *)((char *)(param_1) + 56u))));
      return;
/* COW_LIFTED END */
}
