/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102a33b0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "SqrdMaterial_Init_102a33b0.h"

void SqrdMaterial_Init(uint32_t param_1, uint32_t *out_eax, uint32_t *out_ecx)
{
*out_eax = param_1;
*out_ecx = 1056964608u;
*out_ecx = (uint32_t)(0u);

/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */

    xi_st32(XI_PTR(unsigned char *, param_1) + (20), (uint32_t)(0x3f000000));
      xi_st32(XI_PTR(unsigned char *, param_1) + (24), (uint32_t)(0x3f000000));
      xi_st32(XI_PTR(unsigned char *, param_1) + (28), (uint32_t)(0x3f000000));
      xi_st32(XI_PTR(unsigned char *, param_1) + (40), (uint32_t)(0x3f800000));
      xi_st32(XI_PTR(unsigned char *, param_1) + (44), (uint32_t)(0x3f800000));
      xi_st32(XI_PTR(unsigned char *, param_1) + (0), (uint32_t)(0x70003));
      xi_st32(XI_PTR(unsigned char *, param_1) + (8), (uint32_t)(0x102a3370u));
      xi_st32(XI_PTR(unsigned char *, param_1) + (12), (uint32_t)(0x102a3380u));
      xi_st32(XI_PTR(unsigned char *, param_1) + (16), (uint32_t)(0x102a3410u));
      xi_st32(XI_PTR(unsigned char *, param_1) + (32), (uint32_t)(0x3e4ccccd));
      xi_st32(XI_PTR(unsigned char *, param_1) + (36), (uint32_t)(0x3f4ccccd));
      xi_st8(XI_PTR(unsigned char *, param_1) + (52), (uint8_t)(0));
      xi_st32(XI_PTR(unsigned char *, param_1) + (48), (uint32_t)(0));
      return;
/* COW_LIFTED END */
}
