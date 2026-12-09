/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100d4520.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "XiSkeletonActor_FindResfList_i_100d4520.h"

void XiSkeletonActor_FindResfList_i(uint32_t *param_1, uint32_t param_2, uint32_t *out_eax)
{
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    int iVar1;
    iVar1 = (uint32_t)(uintptr_t)((*(uint32_t *)((char *)(param_1) + 2020u)));
      while( 1 ) {
        if (iVar1 == 0) {
          *out_eax = (uint32_t)(0); return;
        }
        if (xi_ld32(XI_PTR(unsigned char *, iVar1) + (20)) == param_2) break;
        iVar1 = xi_ld32(XI_PTR(unsigned char *, iVar1) + (4));
      }
      *out_eax = (uint32_t)(iVar1); return;
/* COW_LIFTED END */
}
