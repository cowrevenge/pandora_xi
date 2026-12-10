/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10141e70.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CTkItemData_GetItemDataMenber_wrapper_shared_step_10141e70.h"
#include "CTkMenuWind_OpenMpStatusMenu_inner_step_shared_step_a_100fd480.h"

void CTkItemData_GetItemDataMenber_wrapper_shared_step(uint32_t in_eax, uint32_t in_ecx, uint32_t in_edx, uint32_t *out_eax)
{
    uint32_t pnx_callee_eax = 0u;
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    uint16_t uVar1;
    uVar1 = (CTkMenuWind_OpenMpStatusMenu_inner_step_shared_step_a(&pnx_callee_eax), 0u);
      if (uVar1 == 0) {
        *out_eax = (uint32_t)(0); return;
      }
      *out_eax = (uint32_t)(uVar1 + 0xf000); return;
/* COW_LIFTED END */
}
