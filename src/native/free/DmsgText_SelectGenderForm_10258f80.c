/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10258f80.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "DmsgText_SelectGenderForm_10258f80.h"

void DmsgText_SelectGenderForm(uint32_t param_1, uint32_t param_2, uint32_t param_3, uint32_t *out_eax)
{
*out_eax = param_2;

/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */

    if (param_2 == 0) {
        if (param_1 == 0) {
          if (param_3 == 2) {
            *out_eax = (uint32_t)(0x1038a288u); return;
          }
        }
        else if ((param_1 == 1) && (param_3 == 2)) {
          *out_eax = (uint32_t)(0x1038a28cu); return;
        }
      }
      *out_eax = (uint32_t)(0x103d3c84u); return;
/* COW_LIFTED END */
}
