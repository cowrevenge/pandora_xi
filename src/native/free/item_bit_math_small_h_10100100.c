/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10100100.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "item_bit_math_small_h_10100100.h"

void item_bit_math_small_h(uint32_t param_1, uint32_t param_2, uint32_t param_3, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
*out_edx = param_2;
*out_eax = param_1;
*out_ecx = 13u;
*out_edx = param_3;

/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */

    xi_st16(XI_PTR(unsigned char *, param_1) + (22), (uint16_t)(xi_ld16(XI_PTR(unsigned char *, param_1) + (22)) + ((0xd - param_2) * 0x20 - param_3)));
      return;
/* COW_LIFTED END */
}
