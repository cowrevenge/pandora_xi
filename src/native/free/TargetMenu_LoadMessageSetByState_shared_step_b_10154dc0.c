/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10154dc0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "TargetMenu_LoadMessageSetByState_shared_step_b_10154dc0.h"
#include "Entry_do_SetEntryWithStrings_shared_step_10154ab0.h"

void TargetMenu_LoadMessageSetByState_shared_step_b(uint32_t *param_1, uint32_t in_eax, uint32_t in_ecx, uint32_t in_edx, uint32_t *out_eax)
{
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */

    *(uint32_t *)((char *)(param_1) + 4u) = (uint32_t)(0);
;
      (Entry_do_SetEntryWithStrings_shared_step(XI_CAST(uint32_t *, in_ecx)), 0u);
      xi_st32(XI_PTR(unsigned char *, in_edx) + (0), (uint32_t)(0x1033512cu));
      *out_eax = (uint32_t)(in_edx); return;
/* COW_LIFTED END */
}
