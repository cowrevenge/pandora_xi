/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102c3149.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "png_set_interlace_handling_102c3149.h"

void png_set_interlace_handling(uint32_t param_1, uint32_t *out_eax)
{
*out_eax = param_1;

/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */

    if (xi_ld8(XI_PTR(unsigned char *, param_1) + (291)) == '\0') {
        *out_eax = (uint32_t)(1); return;
      }
      xi_st32(XI_PTR(unsigned char *, param_1) + (112), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, param_1) + (112)) | 2));
      *out_eax = (uint32_t)(7); return;
/* COW_LIFTED END */
}
