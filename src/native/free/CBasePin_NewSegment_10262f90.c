/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10262f90.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CBasePin_NewSegment_10262f90.h"

void CBasePin_NewSegment(uint32_t param_1, uint32_t param_2, uint32_t param_3, uint32_t param_4, uint32_t param_5, uint32_t param_6, uint32_t param_7, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
*out_eax = param_1;
*out_ecx = param_2;
*out_edx = param_3;
*out_edx = (uint32_t)(param_7);

/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */

    xi_st32(XI_PTR(unsigned char *, param_1) + (116), (uint32_t)(param_2));
      xi_st32(XI_PTR(unsigned char *, param_1) + (120), (uint32_t)(param_3));
      xi_st32(XI_PTR(unsigned char *, param_1) + (124), (uint32_t)(param_4));
      xi_st32(XI_PTR(unsigned char *, param_1) + (128), (uint32_t)(param_5));
      xi_st32(XI_PTR(unsigned char *, param_1) + (132), (uint32_t)(param_6));
      xi_st32(XI_PTR(unsigned char *, param_1) + (136), (uint32_t)(param_7));
      *out_eax = (uint32_t)(0); return;
/* COW_LIFTED END */
}
