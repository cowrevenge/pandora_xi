/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10299890.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "sqsdGlow_Init_10299890.h"
#include "SqrdMaterial_Init_102a33b0.h"

void sqsdGlow_Init(uint32_t param_1, uint32_t in_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */

    xi_st32(XI_PTR(unsigned char *, param_1) + (0), (uint32_t)(0xf0003));
      xi_st32(XI_PTR(unsigned char *, param_1) + (8), (uint32_t)(0x102998e0u));
      xi_st32(XI_PTR(unsigned char *, param_1) + (12), (uint32_t)(0x102998f0u));
      xi_st32(XI_PTR(unsigned char *, param_1) + (16), (uint32_t)(0x10299930u));
      (SqrdMaterial_Init(XI_CAST(uint32_t *, param_1 + 4u * (uint32_t)(5))), 0u);
      xi_st32(XI_PTR(unsigned char *, param_1) + (76), (uint32_t)(0));
      xi_st32(XI_PTR(unsigned char *, param_1) + (80), (uint32_t)(0));
      xi_st32(XI_PTR(unsigned char *, param_1) + (84), (uint32_t)(0));
      xi_st32(XI_PTR(unsigned char *, param_1) + (88), (uint32_t)(0));
      xi_st32(XI_PTR(unsigned char *, param_1) + (92), (uint32_t)(0));
      xi_st32(XI_PTR(unsigned char *, param_1) + (96), (uint32_t)(1));
      return;
/* COW_LIFTED END */
}
