/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100a4770.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CXiSkeletonActor_IsMotionLock_Set_100a4770.h"

void CXiSkeletonActor_IsMotionLock_Set(uint32_t *param_1, uint32_t param_2, uint32_t *out_edx)
{
*out_edx = param_2;

/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */

    *(uint32_t *)((char *)(param_1) + 2112u) = (uint32_t)(uintptr_t)((param_2 << 6 ^ (*(uint32_t *)((char *)(param_1) + 2112u))) & 0x40 ^ (*(uint32_t *)((char *)(param_1) + 2112u)));
;
      return;
/* COW_LIFTED END */
}
