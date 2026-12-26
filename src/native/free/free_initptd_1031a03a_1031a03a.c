/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1031a03a.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "free_initptd_1031a03a_1031a03a.h"

void free_initptd_1031a03a(uint32_t param_1, uint32_t *out_eax)
{
*out_eax = param_1;
*out_eax = (uint32_t)(param_1);

/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */

    xi_st32(XI_PTR(unsigned char *, param_1) + (80), (uint32_t)(0x103d2e08u));
      xi_st32(XI_PTR(unsigned char *, param_1) + (20), (uint32_t)(1));
      return;
/* COW_LIFTED END */
}
