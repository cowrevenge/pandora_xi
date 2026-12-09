/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10119870.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "menu_button_kind_is_clickable_10119870.h"

void menu_button_kind_is_clickable(uint32_t param_1, uint32_t *out_eax)
{
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */

    switch(param_1) {
      case 0:
        *out_eax = (uint32_t)(0); return;
      case 1:
        *out_eax = (uint32_t)(1); return;
      default:
        *out_eax = (uint32_t)(6); return;
      case 3:
        *out_eax = (uint32_t)(3); return;
      case 5:
        *out_eax = (uint32_t)(4); return;
      case 7:
        *out_eax = (uint32_t)(2); return;
      case 9:
        *out_eax = (uint32_t)(5); return;
      }
/* COW_LIFTED END */
}
