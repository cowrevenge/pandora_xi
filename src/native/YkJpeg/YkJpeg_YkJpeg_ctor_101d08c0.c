/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101d08c0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YkJpeg_YkJpeg_ctor_101d08c0.h"
#include "YkJpeg_Init_101d0860.h"

void YkJpeg_YkJpeg_ctor(uint32_t param_1, uint32_t in_eax, uint32_t in_edx, uint32_t *out_eax)
{
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */

    xi_st32(XI_PTR(unsigned char *, param_1) + (0), (uint32_t)(0x10337e80u));
      (YkJpeg_Init(XI_CAST(uint32_t *, param_1)), 0u);
      *out_eax = (uint32_t)(in_edx); return;
/* COW_LIFTED END */
}
