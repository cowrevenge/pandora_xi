/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10074850.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CMoTask_Clone_shared_step_10074850.h"

void CMoTask_Clone_shared_step(uint32_t *param_1, uint32_t param_2)
{
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */

    if ((param_2 != 0) && ((*(uint32_t *)((char *)(param_1) + 36u)) != 0)) {
        xi_st32(XI_PTR(unsigned char *, param_2) + (40), (uint32_t)((*(uint32_t *)((char *)(param_1) + 36u))));
      }
      *(uint32_t *)((char *)(param_1) + 36u) = (uint32_t)(param_2);
;
      return;
/* COW_LIFTED END */
}
