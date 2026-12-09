/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102f1e01.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "D3DX_png_set_gAMA_102f1e01.h"

void D3DX_png_set_gAMA(uint32_t param_1, uint32_t param_2, uint32_t param_3)
{
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */

    if ((param_1 != 0) && (param_2 != 0)) {
        xi_st32(XI_PTR(unsigned char *, param_2) + (8), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, param_2) + (8)) | 1));
        xi_stf32(XI_PTR(unsigned char *, param_2) + (40), (uint32_t)((float)param_3));
      }
      return;
/* COW_LIFTED END */
}
