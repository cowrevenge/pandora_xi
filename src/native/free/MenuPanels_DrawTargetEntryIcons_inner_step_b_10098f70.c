/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10098f70.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "MenuPanels_DrawTargetEntryIcons_inner_step_b_10098f70.h"

void MenuPanels_DrawTargetEntryIcons_inner_step_b(uint32_t param_1, uint32_t *out_eax)
{
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    uint32_t piVar1;
    piVar1 = 0x104809a0u;
      do {
        if (xi_ld32(XI_PTR(unsigned char *, piVar1) + (0)) == param_1) {
          *out_eax = (uint32_t)(piVar1); return;
        }
        piVar1 = piVar1 + 0xc;
      } while ((int)piVar1 < 0x10480a90);
      *out_eax = (uint32_t)((uint32_t)0x0); return;
/* COW_LIFTED END */
}
