/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101a7d70.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "EquipSetMenuSubA_OnKeyDown_step_macro_copy_name_checked_shared_step_wrapper_101a7d70.h"
#include "EquipSetMenuSubA_OnKeyDown_step_macro_copy_name_checked_shared_step_10134e90.h"

void EquipSetMenuSubA_OnKeyDown_step_macro_copy_name_checked_shared_step_wrapper(uint32_t param_1, uint32_t param_2, uint32_t in_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_edx = 0u;
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    int iVar1;
    int iVar2;
    iVar1 = 0x10;
      iVar2 = param_1 - param_2;
      do {
        (EquipSetMenuSubA_OnKeyDown_step_macro_copy_name_checked_shared_step(param_2, iVar2 + param_2, in_eax, (*out_edx), &pnx_callee_edx), 0u);
        param_2 = param_2 + 4;
        iVar1 = iVar1 + -1;
      } while (iVar1 != 0);
      return;
/* COW_LIFTED END */
}
