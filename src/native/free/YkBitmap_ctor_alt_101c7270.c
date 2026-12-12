/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101c7270.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YkBitmap_ctor_alt_101c7270.h"

void YkBitmap_ctor_alt(uint32_t param_1, uint32_t param_2, uint32_t in_edx, uint32_t *out_eax)
{
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */

    xi_st32(XI_PTR(unsigned char *, param_1) + (0), (uint32_t)(0x10337d0cu));
      xi_st32(XI_PTR(unsigned char *, param_1) + (12), (uint32_t)(0));
      ((uint32_t (*)(uint32_t))(uintptr_t)0x101c72e0u)(param_2);
      *out_eax = (uint32_t)(param_1); return;
/* COW_LIFTED END */
}
