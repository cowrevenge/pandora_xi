/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102c34ff.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "png_set_user_transform_info_102c34ff.h"

void png_set_user_transform_info(uint32_t param_1, uint32_t param_2, uint32_t param_3, uint32_t param_4, uint32_t *out_eax, uint32_t *out_ecx)
{
*out_eax = param_1;
*out_ecx = param_2;

/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */

    xi_st32(XI_PTR(unsigned char *, param_1) + (96), (uint32_t)(param_2));
      xi_st8(XI_PTR(unsigned char *, param_1) + (100), (uint8_t)(param_3));
      xi_st8(XI_PTR(unsigned char *, param_1) + (101), (uint8_t)(param_4));
      return;
/* COW_LIFTED END */
}
