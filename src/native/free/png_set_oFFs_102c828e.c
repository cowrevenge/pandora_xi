/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102c828e.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "png_set_oFFs_102c828e.h"

void png_set_oFFs(uint32_t param_1, uint32_t param_2, uint32_t param_3, uint32_t param_4, uint32_t param_5)
{
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */

    if ((param_1 != 0) && (param_2 != 0)) {
        xi_st8(XI_PTR(unsigned char *, param_2) + (9), (uint8_t)(xi_ld8(XI_PTR(unsigned char *, param_2) + (9)) | 1));
        xi_st32(XI_PTR(unsigned char *, param_2) + (100), (uint32_t)(param_3));
        xi_st32(XI_PTR(unsigned char *, param_2) + (104), (uint32_t)(param_4));
        xi_st8(XI_PTR(unsigned char *, param_2) + (108), (uint8_t)(param_5));
      }
      return;
/* COW_LIFTED END */
}
