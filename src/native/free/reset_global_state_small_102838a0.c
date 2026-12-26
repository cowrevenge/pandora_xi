/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102838a0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "reset_global_state_small_102838a0.h"

void reset_global_state_small(uint32_t param_1, uint32_t *out_ecx)
{
*out_ecx = (XI_GLOBAL(uint32_t, 0x1099d200u));

/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */

    xi_st8(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1099d200u))) + (1876), (uint8_t)(param_1));
      return;
/* COW_LIFTED END */
}
