/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10186d00.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "pc_XiArea_RegionLoop_10186d00.h"

void pc_XiArea_RegionLoop(uint32_t param_1, uint32_t param_2, uint32_t in_eax, uint32_t in_ecx, uint32_t in_edx)
{
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    int iVar1;
    int iVar2;
    iVar1 = 2;
      iVar2 = (int)param_1 + 0x60;
      do {
        ((uint32_t (*)(uint32_t, uint32_t))(uintptr_t)0x10186d30u)(param_2, iVar2);
        iVar2 = iVar2 + 0x78;
        iVar1 = iVar1 + -1;
      } while (iVar1 != 0);
      return;
/* COW_LIFTED END */
}
