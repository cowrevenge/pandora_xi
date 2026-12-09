/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1021d9a0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "MenuPanels_ReleaseReturnTrue_1021d9a0.h"
#include "MenuPanels_NoOp_1021ddc0.h"

void MenuPanels_ReleaseReturnTrue(uint32_t in_eax, uint32_t in_ecx, uint32_t in_edx, uint32_t *out_eax)
{
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */

    (MenuPanels_NoOp(), 0u);
      *out_eax = (uint32_t)((in_eax & 0xffffff00u) | ((uint32_t)(1) & 0xffu)); return;
/* COW_LIFTED END */
}
