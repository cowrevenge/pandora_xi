/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100050a0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "parse_bit_math_small_a_100050a0.h"

void parse_bit_math_small_a(uint32_t param_1, uint32_t param_2, uint32_t *out_eax)
{
*out_eax = param_2;

/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */

    if (param_2 < 0x200) {
        *out_eax = (uint32_t)(((int32_t)xi_ld32(XI_PTR(unsigned char *, param_1 + 4 + param_2 * 4)) << 0x1e) >> 0x1f); return;
      }
      *out_eax = (uint32_t)(0); return;
/* COW_LIFTED END */
}
