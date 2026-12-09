/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10271eb0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "scnGetFlags_10271eb0.h"

void scnGetFlags(uint32_t param_1)
{
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */

    if (param_1 != (uint32_t)0x0) {
        xi_st32(XI_PTR(unsigned char *, param_1) + (0), (uint32_t)((XI_GLOBAL(uint32_t, 0x1099b0d8u))));
      }
      return;
/* COW_LIFTED END */
}
