/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1027b5c0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "SqskSkeleton_Init_1027b5c0.h"

void SqskSkeleton_Init(uint32_t param_1, uint32_t *out_eax, uint32_t *out_ecx)
{
*out_eax = param_1;
*out_ecx = 0u;

/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */

    xi_st32(XI_PTR(unsigned char *, param_1) + (0), (uint32_t)(0xb0001));
      xi_st32(XI_PTR(unsigned char *, param_1) + (8), (uint32_t)(0x1027b600u));
      xi_st32(XI_PTR(unsigned char *, param_1) + (12), (uint32_t)(0x1027b630u));
      xi_st32(XI_PTR(unsigned char *, param_1) + (16), (uint32_t)(0x1027b670u));
      xi_st8(XI_PTR(unsigned char *, param_1) + (20), (uint8_t)(0xff));
      xi_st32(XI_PTR(unsigned char *, param_1) + (24), (uint32_t)(0x1027c9f0u));
      xi_st32(XI_PTR(unsigned char *, param_1) + (28), (uint32_t)(0));
      xi_st32(XI_PTR(unsigned char *, param_1) + (32), (uint32_t)(0));
      xi_st32(XI_PTR(unsigned char *, param_1) + (36), (uint32_t)(0));
      xi_st32(XI_PTR(unsigned char *, param_1) + (40), (uint32_t)(0));
      xi_st32(XI_PTR(unsigned char *, param_1) + (44), (uint32_t)(0));
      return;
/* COW_LIFTED END */
}
