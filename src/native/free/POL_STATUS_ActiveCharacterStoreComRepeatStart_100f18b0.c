/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100f18b0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "POL_STATUS_ActiveCharacterStoreComRepeatStart_100f18b0.h"
#include "pol_viewer_api_slot_30c_103100a7.h"

void POL_STATUS_ActiveCharacterStoreComRepeatStart(uint32_t param_1, uint32_t in_ecx, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
*out_eax = param_1;

/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */

    (pol_viewer_api_slot_30c(XI_CAST(unsigned char *, in_ecx), (*out_edx)), 0u);
      return;
/* COW_LIFTED END */
}
