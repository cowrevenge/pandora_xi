/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10321552.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "ExFilterRethrow_10321552.h"

void ExFilterRethrow(uint32_t param_1, uint32_t *out_eax)
{
*out_eax = param_1;

/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */

    param_1 = (uint32_t)xi_ld32(XI_PTR(unsigned char *, param_1) + (0));
      if ((((xi_ld32(XI_PTR(unsigned char *, param_1) + (0)) == -0x1f928c9d) && (xi_ld32(XI_PTR(unsigned char *, param_1) + (16)) == 3)) && (xi_ld32(XI_PTR(unsigned char *, param_1) + (20)) == 0x19930520)) &&
         (xi_ld32(XI_PTR(unsigned char *, param_1) + (28)) == 0)) {
        *out_eax = (uint32_t)(1); return;
      }
      *out_eax = (uint32_t)(0); return;
/* COW_LIFTED END */
}
