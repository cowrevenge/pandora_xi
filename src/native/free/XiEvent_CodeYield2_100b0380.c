/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100b0380.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "XiEvent_CodeYield2_100b0380.h"

void XiEvent_CodeYield2(uint32_t *param_1)
{
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */

    *(uint16_t *)((char *)(param_1) + 598u) = (uint16_t)(uintptr_t)((*(uint16_t *)((char *)(param_1) + 598u)) + 1);
;
      *(uint8_t *)((char *)(param_1) + 602u) = (uint8_t)(1);
;
      return;
/* COW_LIFTED END */
}
