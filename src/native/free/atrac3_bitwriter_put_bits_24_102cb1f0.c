/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102cb1f0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "atrac3_bitwriter_put_bits_24_102cb1f0.h"

void atrac3_bitwriter_put_bits_24(uint32_t param_1, uint32_t param_2, uint32_t param_3, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
*out_ecx = param_2;
*out_edx = param_3;
*out_eax = (*out_ecx);
*out_eax = param_1;

/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    uint32_t pbVar1;
    pbVar1 = (uint32_t)(param_3 + (param_2 >> 3));
      param_1 = param_1 >> ((uint8_t)param_2 & 7);
      xi_st8(XI_PTR(unsigned char *, pbVar1) + (2), (uint8_t)((uint8_t)param_1));
      xi_st8(XI_PTR(unsigned char *, pbVar1) + (1), (uint8_t)((uint8_t)((uint32_t)param_1 >> 8)));
      xi_st8(XI_PTR(unsigned char *, pbVar1) + (0), (uint8_t)(xi_ld8(XI_PTR(unsigned char *, pbVar1) + (0)) | (uint8_t)((uint32_t)param_1 >> 0x10)));
      return;
/* COW_LIFTED END */
}
