/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1004e3f0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "Pool_FreeSlot_1004e3f0.h"

void Pool_FreeSlot(uint32_t *param_1)
{
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    uint32_t uVar1;
    int iVar2;
    int iVar3;
    iVar2 = (XI_GLOBAL(uint32_t, 0x1047cf7cu));
    uVar1 = (uint32_t)(uintptr_t)((*(uint32_t *)((char *)(param_1) + 0u)));
      iVar3 = (int32_t)xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1047cf7cu))) + (2704)) + -1;
      xi_st32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1047cf7cu))) + (2704), (uint32_t)(iVar3));
      xi_st32(XI_PTR(unsigned char *, iVar2 + 0xa10 + iVar3 * 4), (uint32_t)(uVar1));
      return;
/* COW_LIFTED END */
}
