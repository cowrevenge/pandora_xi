/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1018d230.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "TextInputFiles_GrowCapacity_1018d230.h"

void TextInputFiles_GrowCapacity(uint32_t param_1, uint32_t param_2, uint32_t *out_eax)
{
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */

    if (param_2 < 0x40) {
        *out_eax = (uint32_t)(0x40); return;
      }
      *out_eax = (uint32_t)(param_2 * 3 >> 1); return;
/* COW_LIFTED END */
}
