/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101cf820.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YkJpgBit_WriteBytes_101cf820.h"

void YkJpgBit_WriteBytes(uint32_t param_1, uint32_t param_2, uint32_t param_3, uint32_t param_4)
{
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    uint8_t bVar1;
    short sVar2;
    int iVar3;
    int iVar4;
    uint32_t uVar5;
    sVar2 = 0;
      iVar4 = 0;
      iVar3 = 1;
      do {
        for (uVar5 = (uint32_t)xi_ld8(XI_PTR(unsigned char *, iVar3 + param_4)); uVar5 != 0; uVar5 = uVar5 - 1) {
          bVar1 = xi_ld8(XI_PTR(unsigned char *, iVar4 + param_3));
          iVar4 = iVar4 + 1;
          xi_st8(XI_PTR(unsigned char *, bVar1 + param_2), (uint8_t)((char)iVar3));
          xi_st16(XI_PTR(unsigned char *, param_1 + (uint32_t)bVar1 * 2), (uint16_t)(sVar2));
          sVar2 = sVar2 + 1;
        }
        sVar2 = sVar2 * 2;
        iVar3 = iVar3 + 1;
      } while (iVar3 < 0x11);
      return;
/* COW_LIFTED END */
}
