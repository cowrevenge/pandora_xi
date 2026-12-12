/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10154de0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "Entry_do_SetEntryWithStrings_10154de0.h"
#include "Entry_do_SetEntryWithStrings_shared_step_10154ab0.h"

void Entry_do_SetEntryWithStrings(uint32_t param_1, uint32_t param_2, uint32_t param_3, uint32_t param_4, uint32_t param_5, uint32_t param_6, uint32_t param_7, uint32_t param_8, uint32_t in_eax, uint32_t in_ecx, uint32_t in_edx, uint32_t in_esi, uint32_t *out_eax)
{
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */

    xi_st32(XI_PTR(unsigned char *, param_1) + (4), (uint32_t)(0));
      (Entry_do_SetEntryWithStrings_shared_step(XI_CAST(uint32_t *, in_ecx)), 0u);
      xi_st32(XI_PTR(unsigned char *, param_1) + (0), (uint32_t)(0x1033512cu));
      ((uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t))(uintptr_t)0x10154e30u)(param_2, param_3, param_4, param_5, param_6, param_7, param_8);
      *out_eax = (uint32_t)(param_1); return;
/* COW_LIFTED END */
}
