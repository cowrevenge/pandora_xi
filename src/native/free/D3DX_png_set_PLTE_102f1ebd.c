/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102f1ebd.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "D3DX_png_set_PLTE_102f1ebd.h"

void D3DX_png_set_PLTE(uint32_t param_1, uint32_t param_2, uint32_t param_3, uint32_t param_4)
{
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */

    if ((param_1 != 0) && (param_2 != 0)) {
        xi_st32(XI_PTR(unsigned char *, param_2) + (8), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, param_2) + (8)) | 8));
        xi_st32(XI_PTR(unsigned char *, param_2) + (16), (uint32_t)(param_3));
        xi_st16(XI_PTR(unsigned char *, param_2) + (20), (uint16_t)(param_4));
      }
      return;
/* COW_LIFTED END */
}
