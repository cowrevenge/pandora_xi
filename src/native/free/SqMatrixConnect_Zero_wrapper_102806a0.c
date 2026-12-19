/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102806a0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "SqMatrixConnect_Zero_wrapper_102806a0.h"
#include "SqMatrixConnect_Zero_1027eb20.h"

void SqMatrixConnect_Zero_wrapper(uint32_t param_1, uint32_t param_2, uint32_t param_3, uint32_t param_4, uint32_t in_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */

    SqMatrixConnect_Zero((*out_edx), (*out_edx), 0u, (*out_edx));
      xi_st32(XI_PTR(unsigned char *, *out_edx) + (0), (uint32_t)(param_2));
      xi_st32(XI_PTR(unsigned char *, (*out_edx)) + (20), (uint32_t)(param_3));
      xi_st32(XI_PTR(unsigned char *, (*out_edx)) + (40), (uint32_t)(param_4));
      xi_st32(XI_PTR(unsigned char *, (*out_edx)) + (60), (uint32_t)(0x3f800000));
      return;
/* COW_LIFTED END */
}
