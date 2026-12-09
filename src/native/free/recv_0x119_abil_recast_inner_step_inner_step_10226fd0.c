/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10226fd0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "recv_0x119_abil_recast_inner_step_inner_step_10226fd0.h"

void recv_0x119_abil_recast_inner_step_inner_step(uint32_t *param_1, uint32_t *param_2)
{
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    uint32_t uVar1;
    uVar1 = (uint32_t)(uintptr_t)((*(uint32_t *)((char *)(param_2) + 0u)));
      *(uint32_t *)((char *)(param_1) + 0u) = (uint32_t)(uVar1);
;
      *(uint32_t *)((char *)(param_1) + 4u) = (uint32_t)(uintptr_t)((*(uint32_t *)((char *)(param_2) + 4u)));
;
      *(uint32_t *)((char *)(param_1) + 8u) = (uint32_t)((uVar1 & 0xffff) * 0x3c);
;
      return;
/* COW_LIFTED END */
}
