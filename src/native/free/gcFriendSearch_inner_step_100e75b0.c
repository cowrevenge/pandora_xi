/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100e75b0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "gcFriendSearch_inner_step_100e75b0.h"

void gcFriendSearch_inner_step(uint32_t *param_1, uint32_t *param_2, uint32_t *param_3, uint32_t *out_eax)
{
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    int iVar1;
    iVar1 = (uint32_t)(uintptr_t)((uint32_t)(*(uint8_t *)((char *)(param_1) + 210u)) - (uint32_t)(*(uint8_t *)((char *)(param_2) + 210u)));
      if ((-1 < iVar1) &&
         (iVar1 = (uint32_t)(*(uint8_t *)((char *)(param_1) + 210u)) - (uint32_t)(*(uint8_t *)((char *)(param_3) + 210u)), iVar1 < 1)) {
        iVar1 = 0;
      }
      *out_eax = (uint32_t)(iVar1); return;
/* COW_LIFTED END */
}
