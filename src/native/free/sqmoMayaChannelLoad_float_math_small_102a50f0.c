/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102a50f0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "sqmoMayaChannelLoad_float_math_small_102a50f0.h"

void sqmoMayaChannelLoad_float_math_small(uint32_t param_1, uint32_t param_2, uint32_t param_3, uint32_t *out_eax)
{
*out_eax = (uint32_t)(param_1);

/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */

    xi_stf32(XI_PTR(unsigned char *, param_1) + (56), (float)(param_2));
      xi_stf32(XI_PTR(unsigned char *, param_1) + (60), (float)(param_3 - param_2));
      return;
/* COW_LIFTED END */
}
