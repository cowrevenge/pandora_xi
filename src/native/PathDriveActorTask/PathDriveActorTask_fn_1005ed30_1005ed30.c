/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1005ed30.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "PathDriveActorTask_fn_1005ed30_1005ed30.h"

void PathDriveActorTask_fn_1005ed30(uint32_t param_1, uint32_t param_2, uint32_t param_3)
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
    fVar1 = rdf32((uint32_t)(param_1 + 4u * (uint32_t)(1)));
      fVar2 = rdf32((uint32_t)(param_3 + 4u * (uint32_t)(1)));
      fVar3 = rdf32((uint32_t)(param_1 + 4u * (uint32_t)(2)));
      fVar4 = rdf32((uint32_t)(param_3 + 4u * (uint32_t)(2)));
      fVar5 = rdf32((uint32_t)(param_1 + 4u * (uint32_t)(3)));
      fVar6 = rdf32((uint32_t)(param_3 + 4u * (uint32_t)(3)));
      wrf32((uint32_t)param_2, rdf32((uint32_t)param_1) - rdf32((uint32_t)param_3));
      wrf32((uint32_t)(param_2 + 4u * (uint32_t)(1)), fVar1 - fVar2);
      wrf32((uint32_t)(param_2 + 4u * (uint32_t)(2)), fVar3 - fVar4);
      wrf32((uint32_t)(param_2 + 4u * (uint32_t)(3)), fVar5 - fVar6);
      return;
/* COW_LIFTED END */
}
