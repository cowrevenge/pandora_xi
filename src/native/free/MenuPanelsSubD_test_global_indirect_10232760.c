/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10232760.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "MenuPanelsSubD_test_global_indirect_10232760.h"

void MenuPanelsSubD_test_global_indirect(uint32_t in_eax, uint32_t *out_eax)
{
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */

    *out_eax = (uint32_t)((in_eax & 0xffffff00u) | ((uint32_t)(0x1d < (XI_GLOBAL(uint32_t, 0x10668edcu))) & 0xffu)); return;
/* COW_LIFTED END */
}
