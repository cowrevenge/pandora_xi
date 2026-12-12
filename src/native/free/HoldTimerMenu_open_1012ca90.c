/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1012ca90.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "HoldTimerMenu_open_1012ca90.h"

void HoldTimerMenu_open(uint32_t *param_1, uint32_t param_2, uint32_t in_edx)
{
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */

    *(uint32_t *)((char *)(param_1) + 20u) = (uint32_t)(param_2);
;
      *(uint8_t *)((char *)(param_1) + 36u) = (uint8_t)(0);
;
      *(uint32_t *)((char *)(param_1) + 28u) = (uint32_t)(0x43160000);
;
      *(uint32_t *)((char *)(param_1) + 24u) = (uint32_t)(0x43160000);
;
      *(uint32_t *)((char *)(param_1) + 32u) = (uint32_t)(0);
;
      ((uint32_t (*)(uint32_t, uint32_t, uint32_t))(uintptr_t)0x1015e350u)(272037400u, 1u, in_edx);
      return;
/* COW_LIFTED END */
}
