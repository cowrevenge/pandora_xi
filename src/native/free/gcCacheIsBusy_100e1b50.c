/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100e1b50.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "gcCacheIsBusy_100e1b50.h"

void gcCacheIsBusy(uint32_t *out_eax)
{
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    int iVar1;
    uint32_t piVar2;
    int iVar3;
    iVar1 = 0;
      if (((XI_GLOBAL(uint32_t, 0x104df770u)) != 0) && ((int32_t)xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104df770u))) + (79516)) != 0)) {
        piVar2 = (uint32_t)((int32_t)xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104df770u))) + (79516)) + 0x1f20);
        iVar3 = 2;
        do {
          if (xi_ld32(XI_PTR(unsigned char *, piVar2) + (0)) != 0) {
            iVar1 = iVar1 + 1;
          }
          piVar2 = piVar2 + 4u * (uint32_t)(0x1f5);
          iVar3 = iVar3 + -1;
        } while (iVar3 != 0);
      }
      *out_eax = (uint32_t)(iVar1); return;
/* COW_LIFTED END */
}
