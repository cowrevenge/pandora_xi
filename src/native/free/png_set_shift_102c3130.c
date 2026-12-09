/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102c3130.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "png_set_shift_102c3130.h"

void png_set_shift(uint32_t *param_1, uint32_t *param_2)
{
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */

    *(uint32_t *)((char *)(param_1) + 112u) = (uint32_t)(uintptr_t)((*(uint32_t *)((char *)(param_1) + 112u)) | 8);
;
      *(uint32_t *)((char *)(param_1) + 385u) = (uint32_t)(uintptr_t)((*(uint32_t *)((char *)(param_2) + 0u)));
;
      *(uint8_t *)((char *)(param_1) + 389u) = (uint8_t)(uintptr_t)((*(uint8_t *)((char *)(param_2) + 4u)));
;
      return;
/* COW_LIFTED END */
}
