/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1025e230.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "FontGlyphCache_AddToCounter_1025e230.h"

void FontGlyphCache_AddToCounter(uint32_t param_1)
{
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */

    XI_GLOBAL(uint32_t, 0x1067a298u) = (uint32_t)((XI_GLOBAL(uint32_t, 0x1067a298u)) + param_1 * 2);
;
      return;
/* COW_LIFTED END */
}
