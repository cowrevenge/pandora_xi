/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1009f960.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "RecvDebufPrint_1009f960.h"

void RecvDebufPrint(uint32_t param_1)
{
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    uint32_t uVar1;
    uint32_t uVar2;
    uint32_t puVar3;
    uVar1 = 0;
      puVar3 = (uint32_t)(param_1 + 0x20);
      do {
        uVar2 = uVar1 + 4;
        xi_st32(XI_PTR(unsigned char *, 0x1048890cu + uVar1), (uint32_t)((uint32_t)xi_ld16(XI_PTR(unsigned char *, puVar3) + (-16))));
        xi_st32(XI_PTR(unsigned char *, 0x1048892cu + uVar1), (uint32_t)((uint32_t)xi_ld16(XI_PTR(unsigned char *, puVar3) + (0))));
        uVar1 = uVar2;
        puVar3 = puVar3 + 2u * (uint32_t)(1);
      } while (uVar2 < 0x20);
      return;
/* COW_LIFTED END */
}
