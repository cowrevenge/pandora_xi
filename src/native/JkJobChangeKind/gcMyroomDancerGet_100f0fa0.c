/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100f0fa0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "gcMyroomDancerGet_100f0fa0.h"

void gcMyroomDancerGet(uint32_t *out_eax)
{
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */

    if ((XI_GLOBAL(uint32_t, 0x104dfd98u)) == 0) {
        *out_eax = (uint32_t)(0); return;
      }
      *out_eax = (uint32_t)((XI_GLOBAL(uint32_t, 0x104dfd98u)) + 0x1a61c); return;
/* COW_LIFTED END */
}
