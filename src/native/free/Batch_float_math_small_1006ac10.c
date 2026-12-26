/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1006ac10.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "Batch_float_math_small_1006ac10.h"

void Batch_float_math_small(uint32_t param_1, uint32_t param_2, uint32_t *out_eax)
{
*out_eax = param_1;

/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */

    xi_stf32(XI_PTR(unsigned char *, param_1) + (0), (float)(param_2 * xi_ldf32(XI_PTR(unsigned char *, param_1) + (0))));
      xi_stf32(XI_PTR(unsigned char *, param_1) + (20), (float)(param_2 * xi_ldf32(XI_PTR(unsigned char *, param_1) + (20))));
      xi_stf32(XI_PTR(unsigned char *, param_1) + (40), (float)(param_2 * xi_ldf32(XI_PTR(unsigned char *, param_1) + (40))));
      return;
/* COW_LIFTED END */
}
