/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10298fe0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "sqsdSamplingDestroy_bit_math_small_10298fe0.h"

void sqsdSamplingDestroy_bit_math_small(uint32_t param_1, uint32_t param_2, uint32_t param_3, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
*out_edx = param_2;
*out_ecx = param_3;
*out_eax = (*out_edx);

/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    int iVar1;
    iVar1 = param_2 * 0x10 + param_1;
      xi_st32(XI_PTR(unsigned char *, iVar1) + (92), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, param_3) + (0))));
      xi_st32(XI_PTR(unsigned char *, (param_2 + 6) * 0x10 + param_1), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, param_3) + (4))));
      xi_st32(XI_PTR(unsigned char *, iVar1) + (100), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, param_3) + (8))));
      return;
/* COW_LIFTED END */
}
