/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10291f20.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "sqmdDMBBuildUpdaters_shared_step_10291f20.h"

void sqmdDMBBuildUpdaters_shared_step(uint32_t param_1, uint32_t param_2, uint32_t *out_eax)
{
*out_eax = param_1;

/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */

    if (param_1 != 0) {
        xi_st32(XI_PTR(unsigned char *, param_1) + (100), (uint32_t)(param_2));
      }
      return;
/* COW_LIFTED END */
}
