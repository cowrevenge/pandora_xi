/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100aa3b0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "XiControlActor_BackJump_100aa3b0.h"

void XiControlActor_BackJump(uint32_t *param_1, uint32_t param_2, uint32_t param_3)
{
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */

    *(uint32_t *)((char *)(param_1) + 272u) = (uint32_t)(uintptr_t)(param_1);
;
      *(uint32_t *)((char *)(param_1) + 264u) = (uint32_t)(param_2);
;
      *(uint32_t *)((char *)(param_1) + 268u) = (uint32_t)(param_3);
;
      *(uint8_t *)((char *)(param_1) + 259u) = (uint8_t)(0);
;
      *(uint8_t *)((char *)(param_1) + 260u) = (uint8_t)(1);
;
      return;
/* COW_LIFTED END */
}
