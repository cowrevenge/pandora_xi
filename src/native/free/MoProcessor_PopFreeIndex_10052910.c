/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10052910.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "MoProcessor_PopFreeIndex_10052910.h"

void MoProcessor_PopFreeIndex(uint32_t param_1, uint32_t in_ecx, uint32_t *out_eax, uint32_t *out_edx)
{
*out_edx = (XI_GLOBAL(uint32_t, 0x1047cf7cu));
*out_eax = in_ecx;
*out_eax = (uint32_t)(param_1);

/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    uint32_t uVar1;
    uVar1 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1047cf7cu)) + 0xa10 + (int32_t)xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1047cf7cu))) + (2704)) * 4));
      xi_st32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1047cf7cu))) + (2704), (uint32_t)((int32_t)xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1047cf7cu))) + (2704)) + 1));
      xi_st32(XI_PTR(unsigned char *, param_1) + (0), (uint32_t)(uVar1));
      return;
/* COW_LIFTED END */
}
