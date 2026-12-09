/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10191190.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "FsCSKLogic_FsCSKLogic_touch_globals_for_onInternalCommand_10191190.h"

void FsCSKLogic_FsCSKLogic_touch_globals_for_onInternalCommand(uint32_t *out_eax)
{
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */

    if ((XI_GLOBAL(uint32_t, 0x106626a0u)) == 0) {
        *out_eax = (uint32_t)(0); return;
      }
      *out_eax = (uint32_t)(xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x106626a0u))) + (8))); return;
/* COW_LIFTED END */
}
