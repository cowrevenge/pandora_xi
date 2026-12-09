/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10189810.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "Env_LerpFloat_10189810.h"

void Env_LerpFloat(uint32_t *param_1, uint32_t param_2, uint32_t param_3, uint32_t param_4)
{
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */

    *(float *)((char *)(param_1) + 0u) = (param_2 - param_3) * param_4 + param_3;
;
      return;
/* COW_LIFTED END */
}
