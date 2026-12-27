/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102450a0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "menu_chswin_OnKeyDown_inner_step_102450a0.h"

void menu_chswin_OnKeyDown_inner_step(uint32_t param_1)
{
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */

    xi_st32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10669080u))) + (28), (uint32_t)(1));
      xi_st8(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10669080u))) + (48), (uint8_t)(param_1));
      xi_st8(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10669080u))) + (8))) + (93), (uint8_t)(1));
      return;
/* COW_LIFTED END */
}
