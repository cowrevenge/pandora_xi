/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1011da30.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "IsChar_1011da30.h"

void IsChar(uint32_t param_1, uint32_t *out_eax)
{
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */

    if ((0x80 < param_1) && (param_1 < 0xa0)) {
        *out_eax = (uint32_t)(1); return;
      }
      if ((0xdf < param_1) && (param_1 < 0xf0)) {
        *out_eax = (uint32_t)(1); return;
      }
      if ((param_1 < 0xfa) || (0xfc < param_1)) {
        *out_eax = (uint32_t)(0); return;
      }
      *out_eax = (uint32_t)(1); return;
/* COW_LIFTED END */
}
