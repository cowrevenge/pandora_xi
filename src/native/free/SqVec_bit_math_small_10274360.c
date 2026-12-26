/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10274360.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "SqVec_bit_math_small_10274360.h"

void SqVec_bit_math_small(uint32_t param_1, uint32_t param_2, uint32_t param_3, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
*out_eax = param_2;
*out_ecx = param_1;
*out_ecx = param_3;
*out_edx = (*out_ecx);

/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    int iVar1;
    iVar1 = xi_ld32(XI_PTR(unsigned char *, param_1) + (32)) + param_2 * 0xd8;
      xi_st32(XI_PTR(unsigned char *, iVar1) + (12), (uint32_t)(param_3));
      xi_st32(XI_PTR(unsigned char *, iVar1) + (116), (uint32_t)(param_3));
      *out_eax = (uint32_t)(0); return;
/* COW_LIFTED END */
}
