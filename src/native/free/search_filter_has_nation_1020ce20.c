/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1020ce20.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "search_filter_has_nation_1020ce20.h"

void search_filter_has_nation(uint32_t *out_eax)
{
*out_eax = (XI_GLOBAL(uint32_t, 0x106644d8u));

/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */

    *out_eax = (uint32_t)((uint8_t)((uint32_t)(XI_GLOBAL(uint32_t, 0x106644d8u)) >> 0x1c) & 1); return;
/* COW_LIFTED END */
}
