/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1014b650.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "JobPointCategoryMenuSubA_OnCreate_shared_step_wrapper_1014b650.h"
#include "JobPointCategoryMenuSubA_OnCreate_shared_step_1014b630.h"

void JobPointCategoryMenuSubA_OnCreate_shared_step_wrapper(uint32_t param_1, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    char cVar1;
    if (param_1 == 0) {
        *out_eax = (uint32_t)(0); return;
      }
      cVar1 = JobPointCategoryMenuSubA_OnCreate_shared_step();
      *out_eax = (uint32_t)(cVar1 != '\0'); return;
/* COW_LIFTED END */
}
