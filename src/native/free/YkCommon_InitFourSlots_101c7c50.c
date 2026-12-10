/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101c7c50.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YkCommon_InitFourSlots_101c7c50.h"

void YkCommon_InitFourSlots(uint32_t param_1)
{
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    uint32_t puVar1;
    int iVar2;
    iVar2 = 0;
      puVar1 = (uint32_t)(param_1 + 0x10);
      do {
        xi_st32(XI_PTR(unsigned char *, param_1 + iVar2 * 4), (uint32_t)(0));
        xi_st32(XI_PTR(unsigned char *, param_1 + 0x18 + iVar2 * 4), (uint32_t)(0));
        xi_st16(XI_PTR(unsigned char *, puVar1) + (0), (uint16_t)(0xffff));
        iVar2 = iVar2 + 1;
        puVar1 = puVar1 + 2u * (uint32_t)(1);
      } while (iVar2 < 4);
      return;
/* COW_LIFTED END */
}
