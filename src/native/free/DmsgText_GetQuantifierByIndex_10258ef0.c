/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10258ef0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "DmsgText_GetQuantifierByIndex_10258ef0.h"

void DmsgText_GetQuantifierByIndex(uint32_t param_1, uint32_t *out_eax)
{
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */

    if (param_1 == 0) {
        *out_eax = (uint32_t)(0x10387eb4u); return;
      }
      if (param_1 == 1) {
        *out_eax = (uint32_t)(0x1038a274u); return;
      }
      if (param_1 == 2) {
        *out_eax = (uint32_t)(0x10387c0cu); return;
      }
      *out_eax = (uint32_t)(0x103d3c84u); return;
/* COW_LIFTED END */
}
