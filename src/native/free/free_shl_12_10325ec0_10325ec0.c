/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10325ec0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "free_shl_12_10325ec0_10325ec0.h"

void free_shl_12_10325ec0(uint32_t *param_1)
{
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    uint32_t uVar1;
    uint32_t uVar2;
    uVar1 = (uint32_t)(uintptr_t)((*(uint32_t *)((char *)(param_1) + 0u)));
    uVar2 = (uint32_t)(uintptr_t)((*(uint32_t *)((char *)(param_1) + 4u)));
      *(uint32_t *)((char *)(param_1) + 0u) = (uint32_t)(uVar1 * 2);
;
      *(uint32_t *)((char *)(param_1) + 4u) = (uint32_t)(uVar2 * 2 | uVar1 >> 0x1f);
;
      *(uint32_t *)((char *)(param_1) + 8u) = (uint32_t)(uintptr_t)((*(uint32_t *)((char *)(param_1) + 8u)) << 1 | uVar2 >> 0x1f);
;
      return;
/* COW_LIFTED END */
}
