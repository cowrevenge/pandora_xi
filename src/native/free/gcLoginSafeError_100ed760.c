/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100ed760.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "gcLoginSafeError_100ed760.h"

void gcLoginSafeError(uint32_t *out_eax)
{
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    int iVar1;
    if ((XI_GLOBAL(uint32_t, 0x104ca430u)) == 2) {
        iVar1 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104df770u))) + (79532));
        if ((((iVar1 == 0x139) || (iVar1 == 0x142)) || (iVar1 == 0x144)) || (iVar1 == 0x13c)) {
          xi_st32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104df770u))) + (79532), (uint32_t)(0));
        }
      }
      *out_eax = (uint32_t)(0); return;
/* COW_LIFTED END */
}
