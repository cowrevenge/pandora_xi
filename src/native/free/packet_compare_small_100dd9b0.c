/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100dd9b0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "packet_compare_small_100dd9b0.h"

void packet_compare_small(uint32_t param_1, uint32_t *out_eax)
{
*out_eax = param_1;

/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */

    while( 1 ) {
        for (; 0x1000 < param_1; param_1 = param_1 + -0x1000) {
        }
        if (-1 < param_1) break;
        param_1 = param_1 + 0x1000;
      }
      return;
/* COW_LIFTED END */
}
