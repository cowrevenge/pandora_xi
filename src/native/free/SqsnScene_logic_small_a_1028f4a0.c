/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1028f4a0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "SqsnScene_logic_small_a_1028f4a0.h"

void SqsnScene_logic_small_a(uint32_t param_1, uint32_t param_2, uint32_t param_3, uint32_t *out_eax)
{
*out_eax = param_2;
*out_eax = param_1;
*out_eax = param_3;

/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */

    xi_st32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, param_1) + (72)) + 0x10 + param_2 * 0x2c), (uint32_t)(param_3));
      return;
/* COW_LIFTED END */
}
