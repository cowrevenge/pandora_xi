/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10225c50.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "KaMenuAbilitySelSubA_do_OnKeyDown_shared_step_10225c50.h"
#include "KaMenuAbilitySelSubA_OnKeyDown_shared_step_10225650.h"

void KaMenuAbilitySelSubA_do_OnKeyDown_shared_step(uint32_t in_eax, uint32_t in_ecx, uint32_t in_edx)
{
    uint32_t pnx_callee_eax = 0u;
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    uint32_t uVar1;
    if ((XI_GLOBAL(uint32_t, 0x10667164u)) != 0) {
        uVar1 = (KaMenuAbilitySelSubA_OnKeyDown_shared_step(in_ecx, 0u, 0u, &pnx_callee_eax), 0u);
        ((uint32_t (*)(uint32_t))(uintptr_t)0x10225b90u)(uVar1);
      }
      return;
/* COW_LIFTED END */
}
