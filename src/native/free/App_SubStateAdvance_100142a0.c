/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100142a0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "App_SubStateAdvance_100142a0.h"
#include "App_AdvanceSeqStep_10010d00.h"

void App_SubStateAdvance(uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */

    *out_eax = (App_AdvanceSeqStep(XI_CAST(uint32_t *, (*out_ecx))), 0u);
      *out_eax = (uint32_t)(((*out_eax) & 0xffffff00u) | ((uint32_t)(1) & 0xffu)); return;
/* COW_LIFTED END */
}
