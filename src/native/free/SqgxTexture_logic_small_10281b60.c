/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10281b60.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "SqgxTexture_logic_small_10281b60.h"

void SqgxTexture_logic_small(uint32_t param_1, uint32_t param_2, uint32_t *out_eax, uint32_t *out_edx)
{
*out_eax = param_1;
*out_edx = param_2;

/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */

    xi_st32(XI_PTR(unsigned char *, param_2) + (0), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, 0x1099d630u + 4u * (uint32_t)(param_1 * 10)))));
      return;
/* COW_LIFTED END */
}
