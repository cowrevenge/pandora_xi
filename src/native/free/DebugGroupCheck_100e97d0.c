/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100e97d0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "DebugGroupCheck_100e97d0.h"

void DebugGroupCheck(uint32_t *out_eax)
{
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    uint32_t uVar1;
    if ((XI_GLOBAL(uint32_t, 0x104dfd98u)) == 0) {
        *out_eax = (uint32_t)(0xe); return;
      }
      uVar1 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104dfd98u))) + (38916));
      xi_st32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104dfd98u))) + (38916), (uint32_t)(0));
      *out_eax = (uint32_t)(uVar1); return;
/* COW_LIFTED END */
}
