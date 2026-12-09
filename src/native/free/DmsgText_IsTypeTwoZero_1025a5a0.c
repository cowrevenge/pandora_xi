/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1025a5a0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "DmsgText_IsTypeTwoZero_1025a5a0.h"

void DmsgText_IsTypeTwoZero(uint32_t param_1, uint32_t param_2, uint32_t *out_eax)
{
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */

    if ((param_1 == 1) || (param_1 != 2)) {
        *out_eax = (uint32_t)(0); return;
      }
      *out_eax = (uint32_t)(param_2 == 0); return;
/* COW_LIFTED END */
}
