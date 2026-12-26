/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102f0817.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "D3DX_png_set_gray_1_2_4_to_8_102f0817.h"

void D3DX_png_set_gray_1_2_4_to_8(uint32_t param_1, uint32_t *out_eax)
{
*out_eax = param_1;

/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */

    xi_st8(XI_PTR(unsigned char *, param_1) + (97), (uint8_t)(xi_ld8(XI_PTR(unsigned char *, param_1) + (97)) | 0x10));
      return;
/* COW_LIFTED END */
}
