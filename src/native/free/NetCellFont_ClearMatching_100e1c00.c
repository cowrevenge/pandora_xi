/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100e1c00.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "NetCellFont_ClearMatching_100e1c00.h"

void NetCellFont_ClearMatching(uint32_t param_1, uint32_t param_2)
{
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    uint32_t puVar1;
    int iVar2;
    if (param_1 != 0) {
        puVar1 = (uint32_t)(param_1 + 0x7a0);
        iVar2 = 4;
        do {
          if (param_2 == puVar1 + 2u * (uint32_t)(-0x3c8)) {
            xi_st16(XI_PTR(unsigned char *, puVar1) + (0), (uint16_t)(0));
          }
          puVar1 = puVar1 + 2u * (uint32_t)(0x3ca);
          iVar2 = iVar2 + -1;
        } while (iVar2 != 0);
      }
      return;
/* COW_LIFTED END */
}
