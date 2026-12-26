/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10257ed0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "DmsgText_bit_math_small_10257ed0.h"

void DmsgText_bit_math_small(uint32_t param_1, uint32_t in_ecx, uint32_t *out_eax)
{
*out_eax = in_ecx;

/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    uint8_t uStack_1;
    uStack_1 = (uint8_t)((uint32_t)param_1 >> 0x18);
      xi_st8(XI_PTR(unsigned char *, param_1) + (0), (uint8_t)(uStack_1));
      xi_st32(XI_PTR(unsigned char *, param_1) + (4), (uint32_t)(0));
      xi_st32(XI_PTR(unsigned char *, param_1) + (8), (uint32_t)(0));
      xi_st32(XI_PTR(unsigned char *, param_1) + (12), (uint32_t)(0));
      xi_st8(XI_PTR(unsigned char *, param_1) + (16), (uint8_t)(uStack_1));
      xi_st32(XI_PTR(unsigned char *, param_1) + (20), (uint32_t)(0));
      xi_st32(XI_PTR(unsigned char *, param_1) + (24), (uint32_t)(0));
      xi_st32(XI_PTR(unsigned char *, param_1) + (28), (uint32_t)(0));
      return;
/* COW_LIFTED END */
}
