/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10259f40.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "ptr_is_null_10259f40.h"

void ptr_is_null(uint32_t *param_1, uint32_t *out_eax)
{
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */

    *out_eax = (uint32_t)(uintptr_t)((uint32_t)((*(uint32_t *)((char *)(param_1) + 0u)) == 0)); return;
/* COW_LIFTED END */
}
