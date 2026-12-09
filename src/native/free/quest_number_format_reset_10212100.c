/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10212100.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "quest_number_format_reset_10212100.h"

void quest_number_format_reset(uint32_t *param_1)
{
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */

    *(uint8_t *)((char *)(param_1) + 40u) = (uint8_t)(0);
;
      *(uint32_t *)((char *)(param_1) + 32u) = (uint32_t)(0xffffffff);
;
      *(uint32_t *)((char *)(param_1) + 36u) = (uint32_t)(0xffffffff);
;
      *(uint8_t *)((char *)(param_1) + 41u) = (uint8_t)(uintptr_t)((*(uint8_t *)((char *)(param_1) + 41u)) & 0xfe);
;
      return;
/* COW_LIFTED END */
}
