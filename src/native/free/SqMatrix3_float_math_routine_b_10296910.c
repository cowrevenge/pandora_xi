/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10296910.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "SqMatrix3_float_math_routine_b_10296910.h"

void SqMatrix3_float_math_routine_b(uint32_t param_1, uint32_t param_2, uint32_t param_3, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
*out_eax = param_2;
*out_ecx = param_3;
*out_edx = param_1;

/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */

    xi_stf32(XI_PTR(unsigned char *, param_1) + (0), (float)(xi_ldf32(XI_PTR(unsigned char *, param_2) + (0)) - xi_ldf32(XI_PTR(unsigned char *, param_3) + (0))));
      xi_stf32(XI_PTR(unsigned char *, param_1) + (4), (float)(xi_ldf32(XI_PTR(unsigned char *, param_2) + (4)) - xi_ldf32(XI_PTR(unsigned char *, param_3) + (4))));
      xi_stf32(XI_PTR(unsigned char *, param_1) + (8), (float)(xi_ldf32(XI_PTR(unsigned char *, param_2) + (8)) - xi_ldf32(XI_PTR(unsigned char *, param_3) + (8))));
      xi_stf32(XI_PTR(unsigned char *, param_1) + (12), (float)(xi_ldf32(XI_PTR(unsigned char *, param_2) + (12)) - xi_ldf32(XI_PTR(unsigned char *, param_3) + (12))));
      xi_stf32(XI_PTR(unsigned char *, param_1) + (16), (float)(xi_ldf32(XI_PTR(unsigned char *, param_2) + (16)) - xi_ldf32(XI_PTR(unsigned char *, param_3) + (16))));
      xi_stf32(XI_PTR(unsigned char *, param_1) + (20), (float)(xi_ldf32(XI_PTR(unsigned char *, param_2) + (20)) - xi_ldf32(XI_PTR(unsigned char *, param_3) + (20))));
      xi_stf32(XI_PTR(unsigned char *, param_1) + (24), (float)(xi_ldf32(XI_PTR(unsigned char *, param_2) + (24)) - xi_ldf32(XI_PTR(unsigned char *, param_3) + (24))));
      xi_stf32(XI_PTR(unsigned char *, param_1) + (28), (float)(xi_ldf32(XI_PTR(unsigned char *, param_2) + (28)) - xi_ldf32(XI_PTR(unsigned char *, param_3) + (28))));
      xi_stf32(XI_PTR(unsigned char *, param_1) + (32), (float)(xi_ldf32(XI_PTR(unsigned char *, param_2) + (32)) - xi_ldf32(XI_PTR(unsigned char *, param_3) + (32))));
      return;
/* COW_LIFTED END */
}
