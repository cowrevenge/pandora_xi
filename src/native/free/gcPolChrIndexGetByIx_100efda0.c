/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100efda0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "gcPolChrIndexGetByIx_100efda0.h"

void gcPolChrIndexGetByIx(uint32_t param_1, uint32_t in_eax, uint32_t in_ecx, uint32_t in_edx)
{
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    int iVar1;
    uint8_t uVar2;
    uVar2 = xi_ld8(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104df770u)) + 0x1382f + param_1 * 0x8c));
      iVar1 = (XI_GLOBAL(uint32_t, 0x104df770u)) + param_1 * 0x8c;
      ((uint32_t (*)(uint32_t, uint32_t, uint32_t))(uintptr_t)0x100efdf0u)(xi_ld32(XI_PTR(unsigned char *, iVar1) + (79908)), (uint32_t)(((uint32_t)(uVar2) & 0xffu) << 16 | ((uint32_t)(xi_ld16(XI_PTR(unsigned char *, iVar1) + (79914))) & 0xffffu)), (uint32_t)(((uint32_t)(uVar2) & 0xffu) << 16 | ((uint32_t)(xi_ld16(XI_PTR(unsigned char *, iVar1) + (79912))) & 0xffffu)));
      return;
/* COW_LIFTED END */
}
