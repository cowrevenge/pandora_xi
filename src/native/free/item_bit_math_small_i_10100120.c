/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10100120.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "item_bit_math_small_i_10100120.h"

void item_bit_math_small_i(uint32_t *param_1, uint32_t param_2, uint32_t param_3)
{
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    short sVar1;
    sVar1 = (param_2 + -0x11) * 0x20;
      *(uint16_t *)((char *)(param_1) + 20u) = (uint16_t)(uintptr_t)((*(uint16_t *)((char *)(param_1) + 20u)) + sVar1 + param_3);
;
      *(uint16_t *)((char *)(param_1) + 22u) = (uint16_t)(uintptr_t)((*(uint16_t *)((char *)(param_1) + 22u)) + sVar1 + param_3);
;
      return;
/* COW_LIFTED END */
}
