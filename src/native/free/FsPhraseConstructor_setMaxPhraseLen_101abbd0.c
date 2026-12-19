/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101abbd0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "FsPhraseConstructor_setMaxPhraseLen_101abbd0.h"
#include "FsPhraseConstructor_clear_101abbf0.h"

void FsPhraseConstructor_setMaxPhraseLen(uint32_t param_1, uint32_t param_2, uint32_t *out_edx)
{
    uint32_t pnx_callee_edx = 0u;
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */

    xi_st32(XI_PTR(unsigned char *, param_1) + (2644), (uint32_t)(param_2));
      (FsPhraseConstructor_clear(param_1, param_2, &pnx_callee_edx), 0u);
      return;
/* COW_LIFTED END */
}
