/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102661a0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "wide_string_length_102661a0.h"

void wide_string_length(uint32_t param_1)
{
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    int iVar1;
    iVar1 = -1;
      do {
        iVar1 = iVar1 + 1;
      } while (xi_ld16(XI_PTR(unsigned char *, param_1 + iVar1 * 2)) != 0);
      return;
/* COW_LIFTED END */
}
