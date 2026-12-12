/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1015bd40.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CTkItemData_fn_1015bd40_1015bd40.h"
#include "TargetMenu_GetObjectPtr_1015b270.h"

void CTkItemData_fn_1015bd40(uint32_t param_1, uint32_t in_eax, uint32_t in_ecx, uint32_t in_edx)
{
    uint32_t pnx_callee_eax = 0u;
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    int iVar1;
    iVar1 = ((uint32_t (*)(uint32_t))(uintptr_t)0x1015b9e0u)(in_eax);
      if (iVar1 == 0) {
        return;
      }
      (TargetMenu_GetObjectPtr(XI_CAST(uint32_t *, in_ecx), &pnx_callee_eax), 0u);
      return;
/* COW_LIFTED END */
}
