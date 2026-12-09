/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1020cdf0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "search_filter_has_level_1020cdf0.h"

void search_filter_has_level(uint32_t in_eax, uint32_t *out_eax)
{
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */

    if (((XI_GLOBAL(uint32_t, 0x106644d8u)) & 0xf0000) == 0) {
        *out_eax = (uint32_t)((in_eax & 0xffffff00u) | ((uint32_t)(0) & 0xffu)); return;
      }
      *out_eax = (uint32_t)((in_eax & 0xffffff00u) | ((uint32_t)(1) & 0xffu)); return;
/* COW_LIFTED END */
}
