/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10281bf0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "SqgxTexture_logic_small_b_10281bf0.h"

void SqgxTexture_logic_small_b(uint32_t param_1, uint32_t param_2, uint32_t *out_eax, uint32_t *out_ecx)
{
*out_eax = param_1;
*out_ecx = param_2;

/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */

    xi_st32(XI_PTR(unsigned char *, 0x1099d624u + 4u * (uint32_t)(param_1 * 10)), (uint32_t)(param_2));
      return;
/* COW_LIFTED END */
}
