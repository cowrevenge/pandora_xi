/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101b9e00.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "TextInputFiles_InitCopy_101b9e00.h"
#include "TextInputFiles_CopyFrom_101b9980.h"

void TextInputFiles_InitCopy(uint32_t param_1, uint32_t param_2, uint32_t *out_eax, uint32_t *out_edx)
{
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */

    (TextInputFiles_CopyFrom(param_1, param_2), 0u);
      xi_st32(XI_PTR(unsigned char *, param_1) + (0), (uint32_t)(0x10337b24u));
      xi_st32(XI_PTR(unsigned char *, param_1) + (288), (uint32_t)(0));
      *out_eax = (uint32_t)(param_1); return;
/* COW_LIFTED END */
}
