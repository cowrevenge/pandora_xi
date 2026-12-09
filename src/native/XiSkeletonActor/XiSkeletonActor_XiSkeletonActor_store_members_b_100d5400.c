/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100d5400.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "XiSkeletonActor_XiSkeletonActor_store_members_b_100d5400.h"

void XiSkeletonActor_XiSkeletonActor_store_members_b(uint32_t *param_1)
{
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    char cVar1;
    cVar1 = (uint32_t)(uintptr_t)((*(uint8_t *)((char *)(param_1) + 2219u)) + -1);
      *(uint8_t *)((char *)(param_1) + 2219u) = (uint8_t)(cVar1);
;
      if (cVar1 < '\0') {
        *(uint8_t *)((char *)(param_1) + 2219u) = (uint8_t)(0);
;
      }
      return;
/* COW_LIFTED END */
}
