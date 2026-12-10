/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1018e9b0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "TextInputFiles_ConstructKind1_1018e9b0.h"
#include "TextInputFiles_InitFields_1018ea50.h"

void TextInputFiles_ConstructKind1(uint32_t param_1, uint32_t in_eax, uint32_t in_edx, uint32_t *out_eax)
{
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */

    (TextInputFiles_InitFields(XI_CAST(uint32_t *, param_1), 1), 0u);
      xi_st32(XI_PTR(unsigned char *, param_1) + (0), (uint32_t)(0x103368c8u));
      *out_eax = (uint32_t)(param_1); return;
/* COW_LIFTED END */
}
