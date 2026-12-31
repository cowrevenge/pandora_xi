/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10258e30.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "DmsgText_GetSolchForm_10258e30.h"

void DmsgText_GetSolchForm(uint32_t param_1, uint32_t *out_eax)
{
*out_eax = param_1;

/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */

    switch(param_1) {
      case 0:
        *out_eax = (uint32_t)((XI_GLOBAL(uint32_t, 0x1038a160u))); return;
      case 1:
        *out_eax = (uint32_t)((XI_GLOBAL(uint32_t, 0x1038a164u))); return;
      case 2:
        *out_eax = (uint32_t)((XI_GLOBAL(uint32_t, 0x1038a168u))); return;
      default:
        *out_eax = (uint32_t)(0x103d3c84u); return;
      }
/* COW_LIFTED END */
}
