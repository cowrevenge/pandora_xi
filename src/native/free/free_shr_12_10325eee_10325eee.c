/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10325eee.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "free_shr_12_10325eee_10325eee.h"

void free_shr_12_10325eee(uint32_t *param_1)
{
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    uint32_t uVar1;
    uVar1 = (uint32_t)(uintptr_t)((*(uint32_t *)((char *)(param_1) + 4u)));
      *(uint32_t *)((char *)(param_1) + 4u) = (uint32_t)(uintptr_t)(uVar1 >> 1 | (*(uint32_t *)((char *)(param_1) + 8u)) << 0x1f);
;
      *(uint32_t *)((char *)(param_1) + 8u) = (uint32_t)(uintptr_t)((*(uint32_t *)((char *)(param_1) + 8u)) >> 1);
;
      *(uint32_t *)((char *)(param_1) + 0u) = (uint32_t)(uintptr_t)((*(uint32_t *)((char *)(param_1) + 0u)) >> 1 | uVar1 << 0x1f);
;
      return;
/* COW_LIFTED END */
}
