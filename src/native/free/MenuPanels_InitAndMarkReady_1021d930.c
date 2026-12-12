/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1021d930.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "MenuPanels_InitAndMarkReady_1021d930.h"

void MenuPanels_InitAndMarkReady(uint32_t param_1, uint32_t param_2, uint32_t in_edx, uint32_t *out_eax)
{
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    uint32_t uVar1;
    uVar1 = ((uint32_t (*)(uint32_t))(uintptr_t)0x1021d9b0u)(param_2);
      if ((int)uVar1 < 0) {
        *out_eax = (uint32_t)(uVar1 & 0xffffff00); return;
      }
      xi_st32(XI_PTR(unsigned char *, param_1) + (4), (uint32_t)(1));
      *out_eax = (uint32_t)(1); return;
/* COW_LIFTED END */
}
