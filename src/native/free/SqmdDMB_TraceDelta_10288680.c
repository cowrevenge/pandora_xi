/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10288680.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "SqmdDMB_TraceDelta_10288680.h"

void SqmdDMB_TraceDelta(uint32_t param_1, uint32_t *out_eax)
{
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */

    if ((XI_GLOBAL(uint32_t, 0x109a278cu)) == 0) {
        XI_GLOBAL(uint32_t, 0x109a278cu) = (uint32_t)(param_1);
;
        *out_eax = (uint32_t)(0); return;
      }
      *out_eax = (uint32_t)(param_1 - (XI_GLOBAL(uint32_t, 0x109a278cu))); return;
/* COW_LIFTED END */
}
