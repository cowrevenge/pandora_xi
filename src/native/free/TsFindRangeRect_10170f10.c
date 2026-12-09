/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10170f10.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "TsFindRangeRect_10170f10.h"

void TsFindRangeRect(uint32_t *param_1, uint32_t param_2, uint32_t *out_eax)
{
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    uint32_t puVar1;
    puVar1 = (uint32_t)(uintptr_t)((*(uint32_t *)((char *)(param_1) + 4u)));
      while( 1 ) {
        if (puVar1 == (uint32_t)0x0) {
          *out_eax = (uint32_t)((uint32_t)0x0); return;
        }
        if (xi_ld32(XI_PTR(unsigned char *, puVar1) + (24)) == param_2) break;
        puVar1 = (uint32_t)xi_ld32(XI_PTR(unsigned char *, puVar1) + (0));
      }
      *out_eax = (uint32_t)(puVar1); return;
/* COW_LIFTED END */
}
