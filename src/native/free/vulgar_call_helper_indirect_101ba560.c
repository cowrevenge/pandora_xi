/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101ba560.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "vulgar_call_helper_indirect_101ba560.h"
#include "TextInputFiles_ClearBufferB_101ba300.h"

void vulgar_call_helper_indirect(uint32_t in_eax, uint32_t in_ecx, uint32_t in_edx, uint32_t *out_eax)
{
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */

    (TextInputFiles_ClearBufferB(in_ecx, in_eax, in_edx), 0u);
      *out_eax = (uint32_t)(1); return;
/* COW_LIFTED END */
}
