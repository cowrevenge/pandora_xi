/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100170a0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "GammaRamp_SetRGB_100170a0.h"

void GammaRamp_SetRGB(uint32_t *param_1, uint32_t param_2, uint32_t param_3, uint32_t param_4)
{
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */

    *(uint32_t *)((char *)(param_1) + 1540u) = (uint32_t)(param_2);
;
      *(uint32_t *)((char *)(param_1) + 1544u) = (uint32_t)(param_3);
;
      *(uint32_t *)((char *)(param_1) + 1548u) = (uint32_t)(param_4);
;
      return;
/* COW_LIFTED END */
}
