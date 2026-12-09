/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10022170.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "Actor_MapPercentScaleIndex_10022170.h"

void Actor_MapPercentScaleIndex(uint32_t param_1, uint32_t *out_eax)
{
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    uint32_t uVar1;
    uVar1 = 0xffffffff;
      if (param_1 == 7) {
        uVar1 = 0;
      }
      else if (param_1 == 8) {
        *out_eax = (uint32_t)(2); return;
      }
      *out_eax = (uint32_t)(uVar1); return;
/* COW_LIFTED END */
}
