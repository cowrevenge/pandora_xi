/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102559c0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "std_do_std_Xran_shared_step_102559c0.h"

void std_do_std_Xran_shared_step(uint32_t *param_1, uint32_t param_2, uint32_t *out_eax)
{
*out_eax = param_2;

/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */

    *(uint32_t *)((char *)(param_1) + 8u) = (uint32_t)(param_2);
;
      xi_st8(XI_PTRP(unsigned char *, param_2 + (*(uint32_t *)((char *)(param_1) + 4u))), (uint8_t)(0));
      return;
/* COW_LIFTED END */
}
