/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101a29f0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "TextInputFiles_GetEntryPtr_101a29f0.h"

void TextInputFiles_GetEntryPtr(uint32_t param_1, uint32_t param_2, uint32_t *out_eax)
{
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */

    if ((param_2 < 0) || (0x27 < param_2)) {
        param_2 = xi_ld32(XI_PTR(unsigned char *, param_1) + (7616));
      }
      *out_eax = (uint32_t)(param_2 * 0x10 + 0x1dc6 + param_1); return;
/* COW_LIFTED END */
}
