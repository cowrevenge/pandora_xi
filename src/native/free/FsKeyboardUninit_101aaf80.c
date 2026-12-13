/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101aaf80.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "FsKeyboardUninit_101aaf80.h"

void FsKeyboardUninit(uint32_t param_1, uint32_t param_2, uint32_t in_eax, uint32_t in_ecx, uint32_t in_edx, uint32_t *out_eax)
{
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */

    if (param_1 == 0x19) {
        if (param_2 == 0) {
          ((uint32_t (*)(uint32_t))(uintptr_t)0x100f7a50u)(0u);
          *out_eax = (uint32_t)(1); return;
        }
        ((uint32_t (*)(uint32_t))(uintptr_t)0x100f7a50u)(1u);
      }
      *out_eax = (uint32_t)(1); return;
/* COW_LIFTED END */
}
