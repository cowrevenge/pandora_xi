/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100e82f0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "POL_SEARCH_COND_ComRepeatSearchDataStart_100e82f0.h"
#include "pol_viewer_api_slot_4b4_103104dd.h"

void POL_SEARCH_COND_ComRepeatSearchDataStart(uint32_t in_ecx, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
*out_eax = (XI_GLOBAL(uint32_t, 0x104df770u));

/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */

    (pol_viewer_api_slot_4b4(XI_CAST(unsigned char *, in_ecx), (*out_edx)), 0u);
      return;
/* COW_LIFTED END */
}
