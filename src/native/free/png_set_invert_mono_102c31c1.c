/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102c31c1.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "png_set_invert_mono_102c31c1.h"

void png_set_invert_mono(uint32_t param_1, uint32_t *out_eax)
{
*out_eax = param_1;

/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */

    xi_st32(XI_PTR(unsigned char *, param_1) + (112), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, param_1) + (112)) | 0x20));
      return;
/* COW_LIFTED END */
}
