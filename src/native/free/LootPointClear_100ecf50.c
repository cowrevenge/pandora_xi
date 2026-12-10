/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100ecf50.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "LootPointClear_100ecf50.h"

void LootPointClear(uint32_t param_1)
{
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    int iVar1;
    int iVar2;
    iVar2 = 3;
      iVar1 = (param_1 & 0xff) * 2 + 0x5810;
      do {
        iVar2 = iVar2 + -1;
        xi_st16(XI_PTR(unsigned char *, iVar1 + (XI_GLOBAL(uint32_t, 0x104dfd98u))), (uint16_t)(0));
        iVar1 = iVar1 + 0x70;
      } while (iVar2 != 0);
      return;
/* COW_LIFTED END */
}
