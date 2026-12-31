/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10093a90.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "Acter_ResetGlobalSentinels_10093a90.h"

void Acter_ResetGlobalSentinels()
{
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    int iVar1;
    uint32_t puVar2;
    puVar2 = 0x104804d0u;
      for (iVar1 = 200; iVar1 != 0; iVar1 = iVar1 + -1) {
        xi_st32(XI_PTR(unsigned char *, puVar2) + (0), (uint32_t)(0));
        puVar2 = puVar2 + 4u * (uint32_t)(1);
      }
      XI_GLOBAL(uint32_t, 0x104804d8u) = (uint32_t)(0xffffffff);
;
      XI_GLOBAL(uint32_t, 0x104804dcu) = (uint32_t)(0xffffffff);
;
      if (((XI_GLOBAL(uint32_t, 0x103601bcu)) != (uint32_t)0x0) && ((int32_t)xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x103601bcu))) + (16)) != 0)) {
        XI_GLOBAL(uint32_t, 0x10487eecu) = (uint32_t)(0);
;
      }
      return;
/* COW_LIFTED END */
}
