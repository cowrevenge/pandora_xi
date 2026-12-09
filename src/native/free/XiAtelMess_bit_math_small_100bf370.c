/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100bf370.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "XiAtelMess_bit_math_small_100bf370.h"

void XiAtelMess_bit_math_small(uint32_t param_1, uint32_t *out_eax)
{
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */

    if (param_1 == 0) {
        *out_eax = (uint32_t)(0); return;
      }
      if (param_1 == 1) {
        *out_eax = (uint32_t)(1); return;
      }
      if (param_1 == 2) {
        *out_eax = (uint32_t)(2); return;
      }
      *out_eax = (uint32_t)(0xffffffff); return;
/* COW_LIFTED END */
}
