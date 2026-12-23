/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101cc550.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "menu_raid2_fn_101cc550_101cc550.h"
#include "menu_fulllog_fn_101cc4f0_101cc4f0.h"
#include "menu_raid2_call_helper_for_CTkBattleMode_CheckEnableAction_inner_step_101cc560.h"

void menu_raid2_fn_101cc550(uint32_t in_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    uint32_t uVar1;
    uVar1 = menu_fulllog_fn_101cc4f0();
      (menu_raid2_call_helper_for_CTkBattleMode_CheckEnableAction_inner_step(uVar1, &pnx_callee_eax), 0u);
      return;
/* COW_LIFTED END */
}
