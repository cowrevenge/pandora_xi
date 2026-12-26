/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101001e0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "item_logic_small_c_101001e0.h"

void item_logic_small_c(uint32_t param_1, uint32_t param_2, uint32_t param_3, uint32_t *out_eax, uint32_t *out_ecx)
{
*out_eax = param_3;
*out_ecx = param_1;

/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */

    xi_st16(XI_PTR(unsigned char *, param_1) + (22), (uint16_t)(xi_ld16(XI_PTR(unsigned char *, param_1) + (22)) + param_3 * 3));
      return;
/* COW_LIFTED END */
}
