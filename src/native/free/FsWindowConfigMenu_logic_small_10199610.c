/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10199610.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "FsWindowConfigMenu_logic_small_10199610.h"
#include "FsWindowConfigMenu_switch_routine_10199500.h"

void FsWindowConfigMenu_logic_small(uint32_t param_1, uint32_t param_2, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
*out_eax = param_2;
*out_ecx = param_1;

/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */

    (FsWindowConfigMenu_switch_routine(XI_CAST(uint32_t *, (*out_ecx)), param_1, param_2), 0u);
      *out_eax = (uint32_t)(1); return;
/* COW_LIFTED END */
}
