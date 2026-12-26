/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100fe010.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "module_bit_math_small_a_100fe010.h"

void module_bit_math_small_a(uint32_t param_1, uint32_t param_2, uint32_t param_3, uint32_t *out_eax)
{
*out_eax = param_3;

/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */

    if (param_3 == 0) {
        *out_eax = (uint32_t)((uint32_t)0x0); return;
      }
      xi_st8(XI_PTR(unsigned char *, param_2) + (0), (uint8_t)(0));
      *out_eax = (uint32_t)(param_2); return;
/* COW_LIFTED END */
}
