/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10221cd0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "KaListBox_DisableDrawCursor_10221cd0.h"

void KaListBox_DisableDrawCursor(uint32_t param_1)
{
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */

    if (xi_ld32(XI_PTR(unsigned char *, param_1) + (8)) != 0) {
        xi_st8(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, param_1) + (8))) + (98), (uint8_t)(0));
      }
      xi_st8(XI_PTR(unsigned char *, param_1) + (92), (uint8_t)(xi_ld8(XI_PTR(unsigned char *, param_1) + (92)) | 2));
      return;
/* COW_LIFTED END */
}
