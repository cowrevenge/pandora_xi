/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1018ce80.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CMoSchedularTask_bit_math_small_1018ce80.h"

void CMoSchedularTask_bit_math_small(uint32_t param_1, uint32_t *out_eax)
{
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */

    *out_eax = (uint32_t)(xi_ld8(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, param_1) + (12))) + (32)) + 0x10 +
                      (uint32_t)xi_ld8(XI_PTR(unsigned char *, param_1) + (3)) * 0x34)) >> 1 & 1); return;
/* COW_LIFTED END */
}
