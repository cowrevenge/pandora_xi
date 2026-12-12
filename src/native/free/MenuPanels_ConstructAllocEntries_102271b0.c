/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102271b0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "MenuPanels_ConstructAllocEntries_102271b0.h"
#include "rect_clear_10257880.h"

void MenuPanels_ConstructAllocEntries(uint32_t param_1, uint32_t in_eax, uint32_t in_edx, uint32_t in_esi, uint32_t *out_eax)
{
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */

    (rect_clear(XI_CAST(uint32_t *, param_1)), 0u);
      ((uint32_t (*)(void))(uintptr_t)0x101c5920u)();
      xi_st32(XI_PTR(unsigned char *, param_1) + (16), (uint32_t)(0));
      *out_eax = (uint32_t)(param_1); return;
/* COW_LIFTED END */
}
