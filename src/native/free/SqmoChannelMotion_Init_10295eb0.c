/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10295eb0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "SqmoChannelMotion_Init_10295eb0.h"

void SqmoChannelMotion_Init(uint32_t param_1, uint32_t *out_eax, uint32_t *out_ecx)
{
*out_eax = param_1;
*out_ecx = 0u;

/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */

    xi_st32(XI_PTR(unsigned char *, param_1) + (0), (uint32_t)(0x50004));
      xi_st32(XI_PTR(unsigned char *, param_1) + (8), (uint32_t)(0x10295f00u));
      xi_st32(XI_PTR(unsigned char *, param_1) + (12), (uint32_t)(0x10295f10u));
      xi_st32(XI_PTR(unsigned char *, param_1) + (16), (uint32_t)(0x10295f50u));
      xi_st32(XI_PTR(unsigned char *, param_1) + (20), (uint32_t)(0x10296010u));
      xi_st32(XI_PTR(unsigned char *, param_1) + (24), (uint32_t)(0x102960b0u));
      xi_st32(XI_PTR(unsigned char *, param_1) + (28), (uint32_t)(0x102960a0u));
      xi_st32(XI_PTR(unsigned char *, param_1) + (32), (uint32_t)(0));
      xi_st32(XI_PTR(unsigned char *, param_1) + (36), (uint32_t)(0x3f800000));
      xi_st32(XI_PTR(unsigned char *, param_1) + (40), (uint32_t)(0));
      return;
/* COW_LIFTED END */
}
