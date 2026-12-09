/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100f0630.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "gcMainGetActivityCount_100f0630.h"

void gcMainGetActivityCount(uint32_t *out_eax)
{
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    int iVar1;
    if ((XI_GLOBAL(uint32_t, 0x104df770u)) == 0) {
        *out_eax = (uint32_t)(0); return;
      }
      iVar1 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104df770u))) + (79524));
      xi_st32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104df770u))) + (79524), (uint32_t)(iVar1 + 1));
      *out_eax = (uint32_t)(iVar1); return;
/* COW_LIFTED END */
}
