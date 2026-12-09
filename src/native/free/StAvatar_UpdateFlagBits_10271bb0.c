/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10271bb0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "StAvatar_UpdateFlagBits_10271bb0.h"

void StAvatar_UpdateFlagBits(uint32_t param_1, uint32_t param_2)
{
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */

    if (param_2 == -1) {
        XI_GLOBAL(uint32_t, 0x1099b0d8u) = (uint32_t)((XI_GLOBAL(uint32_t, 0x1099b0d8u)) ^ param_1);
;
        return;
      }
      if (param_2 == 0) {
        XI_GLOBAL(uint32_t, 0x1099b0d8u) = (uint32_t)((XI_GLOBAL(uint32_t, 0x1099b0d8u)) & ~param_1);
;
        return;
      }
      XI_GLOBAL(uint32_t, 0x1099b0d8u) = (uint32_t)((XI_GLOBAL(uint32_t, 0x1099b0d8u)) | param_1);
;
      return;
/* COW_LIFTED END */
}
