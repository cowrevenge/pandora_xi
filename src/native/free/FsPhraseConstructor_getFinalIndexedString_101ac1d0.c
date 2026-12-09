/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101ac1d0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "FsPhraseConstructor_getFinalIndexedString_101ac1d0.h"

void FsPhraseConstructor_getFinalIndexedString(uint32_t param_1, uint32_t *out_eax)
{
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    int iVar1;
    if (xi_ld32(XI_PTR(unsigned char *, param_1) + (2184)) == 0) {
        *out_eax = (uint32_t)(0); return;
      }
      iVar1 = param_1 + 0xa5c;
      if (xi_ld8(XI_PTR(unsigned char *, param_1) + (3108)) != '\0') {
        iVar1 = param_1 + 0x6c4;
      }
      *out_eax = (uint32_t)(iVar1); return;
/* COW_LIFTED END */
}
