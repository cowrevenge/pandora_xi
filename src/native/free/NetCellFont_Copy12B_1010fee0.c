/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1010fee0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "NetCellFont_Copy12B_1010fee0.h"

void NetCellFont_Copy12B(uint32_t param_1, uint32_t param_2)
{
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    int iVar1;
    int iVar2;
    if (param_1 != param_2) {
        iVar1 = (int)param_2 - (int)param_1;
        iVar2 = 3;
        do {
          xi_st32(XI_PTR(unsigned char *, param_1) + (0), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, iVar1 + (int)param_1))));
          param_1 = param_1 + 4u * (uint32_t)(1);
          iVar2 = iVar2 + -1;
        } while (iVar2 != 0);
      }
      return;
/* COW_LIFTED END */
}
