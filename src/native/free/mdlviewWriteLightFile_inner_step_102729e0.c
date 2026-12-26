/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102729e0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "mdlviewWriteLightFile_inner_step_102729e0.h"

void mdlviewWriteLightFile_inner_step(uint32_t param_1, uint32_t *out_eax)
{
*out_eax = param_1;

/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */

    if (param_1 == -1) {
        param_1 = (XI_GLOBAL(uint32_t, 0x1099b0f8u));
      }
      *out_eax = (uint32_t)(xi_ld32(XI_PTR(unsigned char *, 0x1099c514u + param_1 * 0x14)) >> 1 & 1); return;
/* COW_LIFTED END */
}
