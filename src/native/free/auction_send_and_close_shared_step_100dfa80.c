/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100dfa80.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "auction_send_and_close_shared_step_100dfa80.h"

void auction_send_and_close_shared_step(uint32_t param_1)
{
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    uint32_t uVar1;
    if (param_1 == -1) {
        uVar1 = 0xff;
      }
      else {
        if (param_1 < 0) {
          return;
        }
        if (7 < param_1) {
          return;
        }
        uVar1 = 1 << ((uint8_t)param_1 & 0x1f) & 0xff;
        if (uVar1 == 0) {
          return;
        }
      }
      if ((XI_GLOBAL(uint32_t, 0x104dfd98u)) != 0) {
        xi_st32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104dfd98u))) + (183408), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104dfd98u))) + (183408)) & ~uVar1));
      }
      return;
/* COW_LIFTED END */
}
