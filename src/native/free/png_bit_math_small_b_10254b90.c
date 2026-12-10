/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10254b90.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "png_bit_math_small_b_10254b90.h"

void png_bit_math_small_b(uint32_t param_1, uint32_t param_2, uint32_t *out_eax)
{
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    uint32_t piVar1;
    piVar1 = (uint32_t)(xi_ld32(XI_PTR(unsigned char *, param_1) + (36)) + param_2 * 8);
      if (xi_ld32(XI_PTR(unsigned char *, piVar1) + (0)) == 1) {
        *out_eax = (uint32_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, param_1) + (20)) + xi_ld32(XI_PTR(unsigned char *, piVar1) + (4)) * 4))); return;
      }
      *out_eax = (uint32_t)(0); return;
/* COW_LIFTED END */
}
