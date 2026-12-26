/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1005e6f0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CMoSchedularTask_Interpret_set_member_helper_k_1005e6f0.h"

void CMoSchedularTask_Interpret_set_member_helper_k(uint32_t *param_1, uint32_t param_2, uint32_t *out_eax)
{
*out_eax = param_2;

/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */

    *(uint32_t *)((char *)(param_1) + 436u) = (uint32_t)(param_2);
;
      return;
/* COW_LIFTED END */
}
