/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1020cdc0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "search_filter_has_name_1020cdc0.h"

void search_filter_has_name(uint32_t in_eax, uint32_t *out_eax)
{
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */

    *out_eax = (uint32_t)((in_eax & 0xffffff00u) | ((uint32_t)((uint8_t)(XI_GLOBAL(uint32_t, 0x106644d8u)) & 1) & 0xffu)); return;
/* COW_LIFTED END */
}
