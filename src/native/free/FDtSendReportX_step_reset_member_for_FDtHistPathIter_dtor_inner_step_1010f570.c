/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1010f570.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "FDtSendReportX_step_reset_member_for_FDtHistPathIter_dtor_inner_step_1010f570.h"

void FDtSendReportX_step_reset_member_for_FDtHistPathIter_dtor_inner_step(uint32_t *param_1, uint32_t *param_2)
{
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    uint32_t uVar1;
    *(uint32_t *)((char *)(param_1) + 0u) = (uint32_t)(0x10332e94u);
;
      *(uint32_t *)((char *)(param_1) + 4u) = (uint32_t)(uintptr_t)(param_2 + 0x24);
;
    uVar1 = (uint32_t)(uintptr_t)((*(uint32_t *)((char *)(param_2) + 52u)));
      *(uint32_t *)((char *)(param_1) + 0u) = (uint32_t)(0x10332e98u);
;
      *(uint32_t *)((char *)(param_1) + 8u) = (uint32_t)(uVar1);
;
      return;
/* COW_LIFTED END */
}
