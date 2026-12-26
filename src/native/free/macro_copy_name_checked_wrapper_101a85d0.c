/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101a85d0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "macro_copy_name_checked_wrapper_101a85d0.h"
#include "EquipSetMenuSubA_OnKeyDown_step_macro_copy_name_checked_shared_step_10134e90.h"
#include "macro_copy_name_checked_101a73f0.h"

void macro_copy_name_checked_wrapper(uint32_t param_1, uint32_t param_2, uint32_t in_ebx, uint32_t in_edi, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_edx = 0u;
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    int iVar1;
    int iVar2;
    *out_eax = (macro_copy_name_checked(in_ebx, in_edi, 0u, &pnx_callee_edx), 0u);
    *out_edx = pnx_callee_edx;
      iVar2 = param_1 + 0x10;
      iVar1 = 0x10;
      do {
        *out_eax = (EquipSetMenuSubA_OnKeyDown_step_macro_copy_name_checked_shared_step(iVar2, (param_2 - param_1) + iVar2, (*out_eax), (*out_edx), &pnx_callee_edx), 0u);
        *out_edx = pnx_callee_edx;
        iVar2 = iVar2 + 4;
        iVar1 = iVar1 + -1;
      } while (iVar1 != 0);
      return;
/* COW_LIFTED END */
}
