/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1022aff0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "MenuPanels_IsBitSetForId_1022aff0.h"

void MenuPanels_IsBitSetForId(uint32_t param_1, uint32_t in_eax, uint32_t in_ecx, uint32_t in_edx, uint32_t *out_eax)
{
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    int iVar1;
    iVar1 = pnx_gcall(0x1022af80u, 0x0u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)(in_eax));
      *out_eax = (uint32_t)(iVar1 == 1); return;
/* COW_LIFTED END */
}
