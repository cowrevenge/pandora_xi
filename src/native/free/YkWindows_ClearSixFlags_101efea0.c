/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101efea0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YkWindows_ClearSixFlags_101efea0.h"

void YkWindows_ClearSixFlags(uint32_t param_1)
{
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    uint32_t puVar1;
    int iVar2;
    puVar1 = (uint32_t)(param_1 + 4);
      iVar2 = 6;
      do {
        xi_st8(XI_PTR(unsigned char *, puVar1) + (0), (uint8_t)(0));
        puVar1 = puVar1 + 0xc;
        iVar2 = iVar2 + -1;
      } while (iVar2 != 0);
      return;
/* COW_LIFTED END */
}
