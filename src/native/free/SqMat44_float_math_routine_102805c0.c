/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102805c0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "SqMat44_float_math_routine_102805c0.h"

void SqMat44_float_math_routine(uint32_t param_1, uint32_t param_2, uint32_t param_3, uint32_t *out_eax, uint32_t *out_ecx)
{
*out_eax = param_2;
*out_ecx = param_1;

/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */

    xi_stf32(XI_PTR(unsigned char *, param_1) + (0), (float)(param_3 * xi_ldf32(XI_PTR(unsigned char *, param_2) + (0))));
      xi_stf32(XI_PTR(unsigned char *, param_1) + (4), (float)(param_3 * xi_ldf32(XI_PTR(unsigned char *, param_2) + (4))));
      xi_stf32(XI_PTR(unsigned char *, param_1) + (8), (float)(param_3 * xi_ldf32(XI_PTR(unsigned char *, param_2) + (8))));
      xi_stf32(XI_PTR(unsigned char *, param_1) + (12), (float)(param_3 * xi_ldf32(XI_PTR(unsigned char *, param_2) + (12))));
      xi_stf32(XI_PTR(unsigned char *, param_1) + (16), (float)(param_3 * xi_ldf32(XI_PTR(unsigned char *, param_2) + (16))));
      xi_stf32(XI_PTR(unsigned char *, param_1) + (20), (float)(param_3 * xi_ldf32(XI_PTR(unsigned char *, param_2) + (20))));
      xi_stf32(XI_PTR(unsigned char *, param_1) + (24), (float)(param_3 * xi_ldf32(XI_PTR(unsigned char *, param_2) + (24))));
      xi_stf32(XI_PTR(unsigned char *, param_1) + (28), (float)(param_3 * xi_ldf32(XI_PTR(unsigned char *, param_2) + (28))));
      xi_stf32(XI_PTR(unsigned char *, param_1) + (32), (float)(param_3 * xi_ldf32(XI_PTR(unsigned char *, param_2) + (32))));
      xi_stf32(XI_PTR(unsigned char *, param_1) + (36), (float)(param_3 * xi_ldf32(XI_PTR(unsigned char *, param_2) + (36))));
      xi_stf32(XI_PTR(unsigned char *, param_1) + (40), (float)(param_3 * xi_ldf32(XI_PTR(unsigned char *, param_2) + (40))));
      xi_stf32(XI_PTR(unsigned char *, param_1) + (44), (float)(param_3 * xi_ldf32(XI_PTR(unsigned char *, param_2) + (44))));
      xi_stf32(XI_PTR(unsigned char *, param_1) + (48), (float)(param_3 * xi_ldf32(XI_PTR(unsigned char *, param_2) + (48))));
      xi_stf32(XI_PTR(unsigned char *, param_1) + (52), (float)(param_3 * xi_ldf32(XI_PTR(unsigned char *, param_2) + (52))));
      xi_stf32(XI_PTR(unsigned char *, param_1) + (56), (float)(param_3 * xi_ldf32(XI_PTR(unsigned char *, param_2) + (56))));
      xi_stf32(XI_PTR(unsigned char *, param_1) + (60), (float)(param_3 * xi_ldf32(XI_PTR(unsigned char *, param_2) + (60))));
      return;
/* COW_LIFTED END */
}
