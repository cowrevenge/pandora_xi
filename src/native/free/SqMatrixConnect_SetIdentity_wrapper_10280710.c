/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10280710.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "SqMatrixConnect_SetIdentity_wrapper_10280710.h"
#include "SqMatrixConnect_SetIdentity_1027ebf0.h"

void SqMatrixConnect_SetIdentity_wrapper(uint32_t param_1, uint32_t param_2, uint32_t param_3, uint32_t param_4, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_ecx = 0u;
*out_eax = (uint32_t)(param_2);
*out_edx = (uint32_t)(param_4);

/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */

    (SqMatrixConnect_SetIdentity(param_1, out_eax, &pnx_callee_ecx, out_edx), (*out_eax));
      xi_st32(XI_PTR(unsigned char *, param_1) + (4), (uint32_t)(param_2));
      xi_st32(XI_PTR(unsigned char *, param_1) + (8), (uint32_t)(param_3));
      xi_st32(XI_PTR(unsigned char *, param_1) + (24), (uint32_t)(param_4));
      return;
/* COW_LIFTED END */
}
