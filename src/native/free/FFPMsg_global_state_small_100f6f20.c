/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100f6f20.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "FFPMsg_global_state_small_100f6f20.h"

void FFPMsg_global_state_small(uint32_t *out_eax)
{
*out_eax = (XI_GLOBAL(uint32_t, 0x104df908u));

/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */

    if ((XI_GLOBAL(uint32_t, 0x104df908u)) != 0) {
        xi_st16(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104df908u))) + (14), (uint16_t)(0));
      }
      return;
/* COW_LIFTED END */
}
