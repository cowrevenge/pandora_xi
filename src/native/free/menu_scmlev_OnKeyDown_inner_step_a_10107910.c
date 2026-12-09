/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10107910.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "menu_scmlev_OnKeyDown_inner_step_a_10107910.h"

void menu_scmlev_OnKeyDown_inner_step_a(uint32_t *param_1, uint32_t *out_eax)
{
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */

    if (((*(uint32_t *)((char *)(param_1) + 0u)) & 0x80) == 0) {
        *out_eax = (uint32_t)(0); return;
      }
      *(uint32_t *)((char *)(param_1) + 0u) = (uint32_t)(uintptr_t)((*(uint32_t *)((char *)(param_1) + 0u)) & 0xffffff7f);
;
      *(uint16_t *)((char *)(param_1) + 28u) = (uint16_t)(0xffff);
;
      *(uint16_t *)((char *)(param_1) + 30u) = (uint16_t)(0xffff);
;
      *out_eax = (uint32_t)(1); return;
/* COW_LIFTED END */
}
