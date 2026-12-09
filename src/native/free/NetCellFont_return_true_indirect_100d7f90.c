/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100d7f90.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "NetCellFont_return_true_indirect_100d7f90.h"

void NetCellFont_return_true_indirect(uint32_t in_eax, uint32_t *out_eax)
{
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */

    *out_eax = (uint32_t)((in_eax & 0xffffff00u) | ((uint32_t)(1) & 0xffu)); return;
/* COW_LIFTED END */
}
