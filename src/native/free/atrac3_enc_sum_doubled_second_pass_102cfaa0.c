/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102cfaa0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "atrac3_enc_sum_doubled_second_pass_102cfaa0.h"

void atrac3_enc_sum_doubled_second_pass(uint32_t *param_1, uint32_t *out_eax)
{
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    uint32_t uVar1;
    uint32_t uVar2;
    uVar1 = (uint32_t)(uintptr_t)((*(uint32_t *)((char *)(param_1) + 4u)) * 2);
      if ((uint32_t)((*(uint32_t *)((char *)(param_1) + 4u)) * 2) < (uint32_t)((*(uint32_t *)((char *)(param_1) + 0u)) * 2)) {
    uVar1 = (uint32_t)(uintptr_t)((*(uint32_t *)((char *)(param_1) + 0u)) * 2);
      }
    uVar2 = (uint32_t)(uintptr_t)((*(uint32_t *)((char *)(param_1) + 12u)) * 2);
      if ((uint32_t)((*(uint32_t *)((char *)(param_1) + 12u)) * 2) < (uint32_t)((*(uint32_t *)((char *)(param_1) + 8u)) * 2)) {
    uVar2 = (uint32_t)(uintptr_t)((*(uint32_t *)((char *)(param_1) + 8u)) * 2);
      }
      if (uVar1 <= uVar2) {
        uVar1 = uVar2;
      }
      *out_eax = (uint32_t)(uVar1); return;
/* COW_LIFTED END */
}
