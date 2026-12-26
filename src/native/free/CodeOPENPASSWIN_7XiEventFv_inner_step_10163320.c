/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10163320.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CodeOPENPASSWIN_7XiEventFv_inner_step_10163320.h"
#include "CodeOPENPASSWIN_7XiEventFv_inner_step_shared_step_101633e0.h"

void CodeOPENPASSWIN_7XiEventFv_inner_step(uint32_t param_1, uint32_t param_2, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
*out_eax = param_2;
*out_edx = param_1;

/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */

    (CodeOPENPASSWIN_7XiEventFv_inner_step_shared_step(XI_CAST(uint32_t *, (*out_ecx)), (*out_edx), (*out_eax)), 0u);
      return;
/* COW_LIFTED END */
}
