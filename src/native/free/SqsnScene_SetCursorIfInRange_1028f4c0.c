/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1028f4c0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "SqsnScene_SetCursorIfInRange_1028f4c0.h"

void SqsnScene_SetCursorIfInRange(uint32_t *param_1, uint32_t param_2)
{
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */

    if (((int32_t)(param_2) < (int32_t)((*(uint32_t *)((char *)(param_1) + 20u))))) {
        *(uint32_t *)((char *)(param_1) + 28u) = (uint32_t)(param_2);
;
      }
      return;
/* COW_LIFTED END */
}
