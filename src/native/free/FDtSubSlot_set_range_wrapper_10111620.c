/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10111620.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "FDtSubSlot_set_range_wrapper_10111620.h"
#include "FDtHist_wraps_LinkedText_shared_step_101115b0.h"
#include "FDtSubSlot_FDtSubSlot_set_range_10110a70.h"

void FDtSubSlot_set_range_wrapper(uint32_t *param_1, uint32_t param_2, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
*out_eax = param_2;

/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    int iVar1;
    if (param_2 == 0) {
        *(uint32_t *)((char *)(param_1) + 100u) = (uint32_t)(0);
;
        *(uint32_t *)((char *)(param_1) + 104u) = (uint32_t)(0);
;
        return;
      }
      iVar1 = (FDtHist_wraps_LinkedText_shared_step(XI_CAST(uint32_t *, (*out_ecx)), param_2, out_eax), (*out_eax));
      if (iVar1 != 0) {
        (FDtSubSlot_FDtSubSlot_set_range(XI_CAST(uint32_t *, (*out_ecx)), 0u, 0u), 0u);
      }
      return;
/* COW_LIFTED END */
}
