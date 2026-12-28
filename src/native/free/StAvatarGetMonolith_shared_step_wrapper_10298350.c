/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10298350.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "StAvatarGetMonolith_shared_step_wrapper_10298350.h"
#include "StAvatarGetMonolith_shared_step_10274d40.h"

void StAvatarGetMonolith_shared_step_wrapper(uint32_t param_1, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_ecx = 0u;
*out_ecx = (XI_GLOBAL(uint32_t, 0x1099d200u));
*out_eax = param_1;

/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */

    (StAvatarGetMonolith_shared_step((*out_ecx), (*out_eax), out_eax, &pnx_callee_ecx), (*out_eax));
      return;
/* COW_LIFTED END */
}
