/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101a69d0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "MacroBookOptionsMenu_format_title_wrapper_101a69d0.h"

void MacroBookOptionsMenu_format_title_wrapper(uint32_t *param_1, uint32_t in_eax, uint32_t in_ecx, uint32_t in_edx)
{
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    uint8_t bVar1;
    bVar1 = (uint32_t)(uintptr_t)((*(uint8_t *)((char *)(param_1) + 108u)) + 1);
      *(uint8_t *)((char *)(param_1) + 108u) = (uint8_t)(bVar1);
;
      if (1 < bVar1) {
        *(uint8_t *)((char *)(param_1) + 108u) = (uint8_t)(0);
;
      }
      ((uint32_t (*)(uint32_t))(uintptr_t)0x101a6510u)((uint32_t)(uintptr_t)((*(uint32_t *)((char *)(param_1) + 104u))));
      return;
/* COW_LIFTED END */
}
