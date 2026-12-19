/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10289f30.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "sqopTrackAdvance_10289f30.h"
#include "sqopTrackSetIndex_10289f10.h"

void sqopTrackAdvance(uint32_t param_1, uint32_t in_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */

    sqopTrackSetIndex(in_eax, (*out_ecx));
      return;
/* COW_LIFTED END */
}
