/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101cc6f0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "diary_get_entry_101cc6f0.h"

void diary_get_entry(uint32_t param_1, uint32_t param_2, uint32_t *out_eax)
{
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */

    if (((param_2 < 0) || (99 < param_2)) || ((int16_t)xi_ld16(XI_PTR(unsigned char *, param_1 + 8 + param_2 * 8)) == -1)) {
        *out_eax = (uint32_t)(0); return;
      }
      *out_eax = (uint32_t)(param_1 + 4 + param_2 * 8); return;
/* COW_LIFTED END */
}
