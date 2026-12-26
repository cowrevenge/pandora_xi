/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10027220.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "vec3_float_math_small_d_10027220.h"

void vec3_float_math_small_d(uint32_t param_1, uint32_t param_2, uint32_t param_3, uint32_t *out_eax, uint32_t *out_ecx)
{
*out_eax = param_2;
*out_ecx = param_1;

/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */

    xi_stf32(XI_PTR(unsigned char *, param_1) + (0), (float)(param_3 * xi_ldf32(XI_PTR(unsigned char *, param_2) + (0))));
      xi_stf32(XI_PTR(unsigned char *, param_1) + (4), (float)(param_3 * xi_ldf32(XI_PTR(unsigned char *, param_2) + (4))));
      xi_stf32(XI_PTR(unsigned char *, param_1) + (8), (float)(param_3 * xi_ldf32(XI_PTR(unsigned char *, param_2) + (8))));
      xi_stf32(XI_PTR(unsigned char *, param_1) + (12), (float)(param_3 * xi_ldf32(XI_PTR(unsigned char *, param_2) + (8))));
      return;
/* COW_LIFTED END */
}
