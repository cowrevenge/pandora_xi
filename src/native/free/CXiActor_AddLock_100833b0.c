/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100833b0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CXiActor_AddLock_100833b0.h"

void CXiActor_AddLock(uint32_t *param_1)
{
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    uint32_t psVar1;
    if ((int32_t)(*(uint32_t *)((char *)(param_1) + 112u)) != 0) {
    psVar1 = (uint32_t)(uintptr_t)((uint32_t)((int32_t)(*(uint32_t *)((char *)(param_1) + 112u)) + 0xf2));
        xi_st16(XI_PTR(unsigned char *, psVar1) + (0), (uint16_t)(xi_ld16(XI_PTR(unsigned char *, psVar1) + (0)) + 1));
      }
      return;
/* COW_LIFTED END */
}
