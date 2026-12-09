/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100832d0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CXiSkeletonActor_AddRef_100832d0.h"

void CXiSkeletonActor_AddRef(uint32_t *param_1)
{
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */

    *(uint32_t *)((char *)(param_1) + 128u) = (uint32_t)(uintptr_t)((*(uint32_t *)((char *)(param_1) + 128u)) + 1);
;
      return;
/* COW_LIFTED END */
}
