/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1022db00.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "menu_miss00_OnKeyDown_inner_step_1022db00.h"

void menu_miss00_OnKeyDown_inner_step(uint32_t param_1, uint32_t *out_eax)
{
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */

    param_1 = param_1 + -1;
      switch(param_1) {
      case 0:
      case 1:
      case 2:
      case 3:
      case 4:
        break;
      case 5:
        *out_eax = (uint32_t)(6); return;
      case 6:
        *out_eax = (uint32_t)(5); return;
      default:
        param_1 = 0;
      }
      *out_eax = (uint32_t)(param_1); return;
/* COW_LIFTED END */
}
