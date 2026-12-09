/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10141af0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "TargetMenu_global_state_small_10141af0.h"

void TargetMenu_global_state_small(uint32_t in_eax, uint32_t *out_eax)
{
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    uint32_t uVar1;
    uVar1 = (XI_GLOBAL(uint32_t, 0x10482f9cu)) & 3;
      if (uVar1 != 0) {
        if (uVar1 == 1) {
          uVar1 = 0;
          if ((XI_GLOBAL(uint32_t, 0x10482fa2u)) < 5000) goto L_10141b1b;
        }
        else {
          uVar1 = uVar1 - 2;
          if ((uVar1 != 0) || ((XI_GLOBAL(uint32_t, 0x10482fa2u)) < 10000)) {
    L_10141b1b:
            *out_eax = (uint32_t)((in_eax & 0xffffff00u) | ((uint32_t)(uVar1 & 0xffffff00) & 0xffu)); return;
          }
        }
      }
      *out_eax = (uint32_t)((in_eax & 0xffffff00u) | ((uint32_t)(1) & 0xffu)); return;
/* COW_LIFTED END */
}
