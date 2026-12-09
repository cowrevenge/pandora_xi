/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1005ed30.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "PathDriveActorTask_fn_1005ed30_1005ed30.h"

void PathDriveActorTask_fn_1005ed30(uint32_t *param_1, uint32_t *param_2, uint32_t *param_3)
{
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    float fVar1;
    float fVar2;
    float fVar3;
    float fVar4;
    float fVar5;
    float fVar6;
    fVar1 = (uint32_t)(uintptr_t)((*(float *)((char *)(param_1) + 4u)));
    fVar2 = (uint32_t)(uintptr_t)((*(float *)((char *)(param_3) + 4u)));
    fVar3 = (uint32_t)(uintptr_t)((*(float *)((char *)(param_1) + 8u)));
    fVar4 = (uint32_t)(uintptr_t)((*(float *)((char *)(param_3) + 8u)));
    fVar5 = (uint32_t)(uintptr_t)((*(float *)((char *)(param_1) + 12u)));
    fVar6 = (uint32_t)(uintptr_t)((*(float *)((char *)(param_3) + 12u)));
      *(float *)((char *)(param_2) + 0u) = (*(float *)((char *)(param_1) + 0u)) - (*(float *)((char *)(param_3) + 0u));
;
      *(float *)((char *)(param_2) + 4u) = fVar1 - fVar2;
;
      *(float *)((char *)(param_2) + 8u) = fVar3 - fVar4;
;
      *(float *)((char *)(param_2) + 12u) = fVar5 - fVar6;
;
      return;
/* COW_LIFTED END */
}
