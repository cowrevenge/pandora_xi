/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1001b140.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "KzMotionQueList_DeleteAll_1001b140.h"

void KzMotionQueList_DeleteAll(uint32_t param_1, uint32_t in_eax, uint32_t in_edx)
{
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    int iVar1;
    int iVar2;
    iVar2 = (int32_t)xi_ld32(XI_PTR(unsigned char *, param_1) + (4));
      while (iVar2 != 0) {
        iVar1 = (int32_t)xi_ld32(XI_PTR(unsigned char *, iVar2) + (4));
        ((uint32_t (*)(uint32_t))(uintptr_t)0x1001b0f0u)(iVar2);
        iVar2 = iVar1;
      }
      xi_st32(XI_PTR(unsigned char *, param_1) + (4), (uint32_t)(0));
      return;
/* COW_LIFTED END */
}
