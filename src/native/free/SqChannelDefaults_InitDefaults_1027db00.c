/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1027db00.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "SqChannelDefaults_InitDefaults_1027db00.h"

void SqChannelDefaults_InitDefaults(uint32_t param_1, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
*out_eax = param_1;
*out_ecx = 0u;
*out_edx = 1065353216u;

/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */

    xi_st32(XI_PTR(unsigned char *, param_1) + (0), (uint32_t)(1));
      xi_st8(XI_PTR(unsigned char *, param_1) + (4), (uint8_t)(0));
      xi_st32(XI_PTR(unsigned char *, param_1) + (132), (uint32_t)(0));
      xi_st32(XI_PTR(unsigned char *, param_1) + (136), (uint32_t)(0));
      xi_st32(XI_PTR(unsigned char *, param_1) + (144), (uint32_t)(0));
      xi_st32(XI_PTR(unsigned char *, param_1) + (148), (uint32_t)(0));
      xi_st32(XI_PTR(unsigned char *, param_1) + (152), (uint32_t)(0));
      xi_st32(XI_PTR(unsigned char *, param_1) + (156), (uint32_t)(0x3f800000));
      xi_st32(XI_PTR(unsigned char *, param_1) + (160), (uint32_t)(0x3f800000));
      xi_st32(XI_PTR(unsigned char *, param_1) + (164), (uint32_t)(0));
      xi_st32(XI_PTR(unsigned char *, param_1) + (168), (uint32_t)(0));
      xi_st32(XI_PTR(unsigned char *, param_1) + (172), (uint32_t)(0));
      xi_st32(XI_PTR(unsigned char *, param_1) + (176), (uint32_t)(0));
      xi_st32(XI_PTR(unsigned char *, param_1) + (180), (uint32_t)(0));
      xi_st32(XI_PTR(unsigned char *, param_1) + (184), (uint32_t)(0));
      xi_st32(XI_PTR(unsigned char *, param_1) + (188), (uint32_t)(0));
      return;
/* COW_LIFTED END */
}
