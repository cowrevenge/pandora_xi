/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1006cca0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YmFreeMem_thunk_1002c8b0_wrapper_1006cca0.h"

void YmFreeMem_thunk_1002c8b0_wrapper(uint32_t in_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */

    if ((XI_GLOBAL(uint32_t, 0x1047cf7cu)) != 0) {
        ((uint32_t (*)(uint32_t))(uintptr_t)0x1002c8b0u)(in_eax);
        XI_GLOBAL(uint32_t, 0x1047cf7cu) = (uint32_t)(0);
;
      }
      return;
/* COW_LIFTED END */
}
