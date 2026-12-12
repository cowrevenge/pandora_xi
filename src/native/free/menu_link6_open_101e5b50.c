/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101e5b50.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "menu_link6_open_101e5b50.h"

void menu_link6_open(uint32_t *param_1, uint32_t param_2, uint32_t param_3, uint32_t in_edx)
{
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */

    *(uint32_t *)((char *)(param_1) + 20u) = (uint32_t)(param_2);
;
      *(uint32_t *)((char *)(param_1) + 24u) = (uint32_t)(param_3);
;
      ((uint32_t (*)(uint32_t, uint32_t, uint32_t))(uintptr_t)0x1015e350u)(272102332u, 1u, 0u);
      return;
/* COW_LIFTED END */
}
