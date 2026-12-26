/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102748f0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "SqshCurves_in_file_sqshCurves_a_inner_step_102748f0.h"

void SqshCurves_in_file_sqshCurves_a_inner_step(uint32_t param_1, uint32_t *out_eax)
{
*out_eax = param_1;

/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */

    xi_stf32(XI_PTR(unsigned char *, param_1) + (0), (float)(-xi_ldf32(XI_PTR(unsigned char *, param_1) + (0))));
      xi_stf32(XI_PTR(unsigned char *, param_1) + (4), (float)(-xi_ldf32(XI_PTR(unsigned char *, param_1) + (4))));
      xi_stf32(XI_PTR(unsigned char *, param_1) + (8), (float)(-xi_ldf32(XI_PTR(unsigned char *, param_1) + (8))));
      return;
/* COW_LIFTED END */
}
