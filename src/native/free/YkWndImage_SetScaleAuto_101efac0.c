/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101efac0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YkWndImage_SetScaleAuto_101efac0.h"

void YkWndImage_SetScaleAuto(uint32_t *param_1, uint32_t param_2)
{
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */

    *(uint8_t *)((char *)(param_1) + 20u) = (uint8_t)(uintptr_t)((*(uint8_t *)((char *)(param_1) + 20u)) | 0x10);
;
      *(uint32_t *)((char *)(param_1) + 92u) = (uint32_t)(param_2);
;
      return;
/* COW_LIFTED END */
}
