/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100f6f30.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "gcPMsgNumberOfUnreadMessage_100f6f30.h"

void gcPMsgNumberOfUnreadMessage(uint32_t *out_eax)
{
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    uint16_t uVar1;
    if ((XI_GLOBAL(uint32_t, 0x104df908u)) == 0) {
        uVar1 = 0;
      }
      else {
        uVar1 = xi_ld16(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104df908u))) + (10));
      }
      if (uVar1 < 200) {
        *out_eax = (uint32_t)(uVar1); return;
      }
      *out_eax = (uint32_t)(200); return;
/* COW_LIFTED END */
}
