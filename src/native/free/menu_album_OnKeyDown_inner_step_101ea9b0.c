/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101ea9b0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "menu_album_OnKeyDown_inner_step_101ea9b0.h"

void menu_album_OnKeyDown_inner_step(uint32_t *param_1, uint32_t param_2, uint32_t *out_eax, uint32_t *out_edx)
{
*out_eax = param_2;
*out_edx = (*out_eax);

/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */

    *(uint16_t *)((char *)(param_1) + 20u) = (uint16_t)((short)param_2);
;
      if (param_2 == 1) {
        *(uint16_t *)((char *)(param_1) + 24u) = (uint16_t)(0);
;
      }
      else if (param_2 == 2) {
        *(uint16_t *)((char *)(param_1) + 22u) = (uint16_t)(0);
;
        return;
      }
      return;
/* COW_LIFTED END */
}
