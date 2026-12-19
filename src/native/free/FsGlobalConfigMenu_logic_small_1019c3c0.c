/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1019c3c0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "FsGlobalConfigMenu_logic_small_1019c3c0.h"
#include "FsGlobalConfigMenu_compare_small_1019c3a0.h"

void FsGlobalConfigMenu_logic_small(uint32_t param_1, uint32_t param_2, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */

    (FsGlobalConfigMenu_compare_small(XI_CAST(uint32_t *, (*out_ecx)), param_1, param_2), 0u);
      *out_eax = (uint32_t)(1); return;
/* COW_LIFTED END */
}
