/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1006b630.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "fn_1006b630_1006b630.h"

void fn_1006b630(uint32_t param_1)
{
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    char cVar1;
    int iVar2;
    cVar1 = xi_ld8(XI_PTR(unsigned char *, param_1) + (0));
      iVar2 = 0;
      if (cVar1 != '\0') {
        while (cVar1 != '\n') {
          cVar1 = xi_ld8(XI_PTR(unsigned char *, param_1 + 1u * (uint32_t)(iVar2 + 1)));
          iVar2 = iVar2 + 1;
          if (cVar1 == '\0') {
            return;
          }
        }
        xi_st8(XI_PTR(unsigned char *, param_1 + 1u * (uint32_t)(iVar2)), (uint8_t)('\0'));
      }
      return;
/* COW_LIFTED END */
}
