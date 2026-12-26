/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102bea92.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "png_set_expand_102bea92.h"

void png_set_expand(uint32_t param_1, uint32_t *out_eax)
{
*out_eax = param_1;

/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */

    xi_st8(XI_PTR(unsigned char *, param_1) + (113), (uint8_t)(xi_ld8(XI_PTR(unsigned char *, param_1) + (113)) | 0x10));
      return;
/* COW_LIFTED END */
}
