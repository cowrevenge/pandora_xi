/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10298590.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "SqimImage_Init_10298590.h"

void SqimImage_Init(uint32_t param_1, uint32_t *out_eax, uint32_t *out_ecx)
{
*out_eax = param_1;
*out_ecx = 0u;

/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */

    xi_st8(XI_PTR(unsigned char *, param_1) + (20), (uint8_t)(0));
      xi_st32(XI_PTR(unsigned char *, param_1) + (24), (uint32_t)(0));
      xi_st32(XI_PTR(unsigned char *, param_1) + (0), (uint32_t)(0x180001));
      xi_st32(XI_PTR(unsigned char *, param_1) + (36), (uint32_t)(0));
      xi_st32(XI_PTR(unsigned char *, param_1) + (32), (uint32_t)(0));
      xi_st32(XI_PTR(unsigned char *, param_1) + (28), (uint32_t)(0));
      xi_st32(XI_PTR(unsigned char *, param_1) + (40), (uint32_t)(0));
      xi_st32(XI_PTR(unsigned char *, param_1) + (44), (uint32_t)(0));
      xi_st32(XI_PTR(unsigned char *, param_1) + (48), (uint32_t)(3));
      xi_st32(XI_PTR(unsigned char *, param_1) + (52), (uint32_t)(0));
      xi_st32(XI_PTR(unsigned char *, param_1) + (56), (uint32_t)(0));
      return;
/* COW_LIFTED END */
}
