/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1015bd70.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CTkItemData_IsLoaded_1015bd70.h"

void CTkItemData_IsLoaded(uint32_t param_1, uint32_t param_2, uint32_t param_3, uint32_t param_4, uint32_t param_5, uint32_t param_6, uint32_t param_7, uint32_t in_eax, uint32_t in_ecx, uint32_t in_edx)
{
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    int iVar1;
    iVar1 = ((uint32_t (*)(uint32_t))(uintptr_t)0x1015b9e0u)(in_eax);
      if (iVar1 != 0) {
        ((uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t))(uintptr_t)0x1015b580u)(param_2, param_3, param_4, param_6, param_5, param_7);
      }
      return;
/* COW_LIFTED END */
}
