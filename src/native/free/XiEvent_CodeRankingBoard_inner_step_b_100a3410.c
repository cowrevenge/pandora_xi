/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100a3410.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "XiEvent_CodeRankingBoard_inner_step_b_100a3410.h"

void XiEvent_CodeRankingBoard_inner_step_b(uint32_t *out_eax)
{
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    uint8_t uVar1;
    uVar1 = 0;
      switch((XI_GLOBAL(uint32_t, 0x10480aabu))) {
      case 1:
      case 2:
      case 3:
      case 4:
      case 6:
      case 7:
        uVar1 = (XI_GLOBAL(uint32_t, 0x10480ad4u));
      }
      *out_eax = (uint32_t)(uVar1); return;
/* COW_LIFTED END */
}
