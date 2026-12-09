/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100b5600.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "XiEvent_CodeClearCancelData_100b5600.h"

void XiEvent_CodeClearCancelData(uint32_t *param_1)
{
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */

    XI_GLOBAL(uint32_t, 0x104886b8u) = (uint32_t)(0);
;
      if ((XI_GLOBAL(uint32_t, 0x10488b00u)) != '\0') {
        XI_GLOBAL(uint32_t, 0x10485a70u) = (uint32_t)(0);
;
      }
      *(uint16_t *)((char *)(param_1) + 598u) = (uint16_t)(uintptr_t)((*(uint16_t *)((char *)(param_1) + 598u)) + 1);
;
      return;
/* COW_LIFTED END */
}
