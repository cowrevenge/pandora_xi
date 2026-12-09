/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101000a0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "item_bit_math_small_e_101000a0.h"

void item_bit_math_small_e(uint32_t *param_1, uint32_t param_2, uint32_t param_3)
{
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */

    *(uint16_t *)((char *)(param_1) + 20u) = (uint16_t)(uintptr_t)((*(uint16_t *)((char *)(param_1) + 20u)) + param_2 * 0x20 + -0x20 + param_3);
;
      return;
/* COW_LIFTED END */
}
