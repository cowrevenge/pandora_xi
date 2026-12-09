/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1014bbe0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "JobPointCategoryMenuSubA_OnDestroy_1014bbe0.h"

void JobPointCategoryMenuSubA_OnDestroy(uint32_t *param_1)
{
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */

    if ((XI_GLOBAL(uint32_t, 0x104dfd98u)) != 0) {
        xi_st32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104dfd98u))) + (185976), (uint32_t)(0));
      }
      *(uint8_t *)((char *)(param_1) + 80u) = (uint8_t)(0);
;
      return;
/* COW_LIFTED END */
}
